/*
 * XREFs of ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1801218B8 (-try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x180121D44 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180122298 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 *     ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x18012507C (--$InitGlobalWithStorage@V-$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PE.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18012F450 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 *     ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x18012F6A4 (-on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x180176628 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x18017B0D8 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x18017B240 (--$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothr.c)
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18017B5C8 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017E0BC (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017F340 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1801802A8 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall fc::vector_nothrow<fc::change_sequence>::clear(__int64 a1)
{
  BOOLEAN result; // al

  if ( *(_QWORD *)a1 )
  {
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
