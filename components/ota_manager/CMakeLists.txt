if(CONFIG_OTA_CUSTOM_CERT)
    set(ota_cert "../../certs/ota_ca.pem")
endif()

idf_component_register(SRCS
        "ota_manager.c"
        PRIV_REQUIRES app_update esp_https_ota mbedtls
        INCLUDE_DIRS "include"
        EMBED_TXTFILES ${ota_cert})
