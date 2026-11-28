/*
 * XREFs of memset_0 @ 0x180037BD2
 * Callers:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002DF0 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180003150 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x1800033C0 (-LicenseCheck@@YAHXZ.c)
 *     ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x180010550 (-CreateTabtipRegKey@@YAXPEAX@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180019640 (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180019C64 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180019D18 (--$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailu.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18001A060 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18001A14C (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x18001A6C4 (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x18001A890 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z @ 0x18001C44C (--0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x18001C504 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x18001C64C (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180020974 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180021990 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800220D8 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180022214 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800260A0 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180026348 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180027228 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002819C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z @ 0x180028E28 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18002DED4 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x18002E7D0 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180030DB4 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ??0CPenProcess@@QEAA@XZ @ 0x18003204C (--0CPenProcess@@QEAA@XZ.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x18003231C (--1CPenProcess@@UEAA@XZ.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180032814 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x1800329C0 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x180032EF0 (-GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ @ 0x180032FE0 (-GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x1800339A0 (-OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ.c)
 *     IsHidGamepadInterface @ 0x180036F1C (IsHidGamepadInterface.c)
 *     ?RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800372BC (-RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV-$unique_any_t@V-$.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
