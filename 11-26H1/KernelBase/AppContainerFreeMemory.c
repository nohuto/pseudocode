/*
 * XREFs of AppContainerFreeMemory @ 0x18003FAB0
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x18003EFB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18003F9C8 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x18003FA6C (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ??_G?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAPEAXI@Z @ 0x1800FFCD0 (--_G-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReporti.c)
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1801191F0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801229B4 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z @ 0x180129D70 (--_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18012AE10 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18012F888 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 *     ??_Ebad_array_new_length@stdext@@UEAAPEAXI@Z @ 0x180176710 (--_Ebad_array_new_length@stdext@@UEAAPEAXI@Z.c)
 *     ??_E?$__base@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18017BC50 (--_E-$__base@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAA.c)
 *     wistd::__function::__func__FeatureTuningInitializeGlobals_::_2_::_lambda_6__long___cdecl(fc::vector_nothrow_fc::change_sequence__&_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x18017BC80 (wistd--__function--__func__FeatureTuningInitializeGlobals_--_2_--_lambda_6__long____ea_18017BC80.c)
 *     ??_E?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z @ 0x18017BCB0 (--_E-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z.c)
 *     ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x18017BD30 (--_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18017F914 (-reset@-$shared_object@V-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Par.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall AppContainerFreeMemory(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
