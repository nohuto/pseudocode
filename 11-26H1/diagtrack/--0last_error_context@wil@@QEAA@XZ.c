/*
 * XREFs of ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015474 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18004F764 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180078B54 (-Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@P.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C6110 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D45D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800D8974 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18012C99C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18013C478 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x18013E75C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180176D10 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18018DF48 (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 *     ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18018F7EC (-GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE714 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801E88C4 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801E8928 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PowerSettingUnregisterNotification.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1801EC094 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801EF15C (-reset@-$unique_storage@U-$resource_policy@_KP6AH_K@Z$1-closesocket@@YAH0@ZU-$integral_constant@.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1801EF6F0 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x1801EF870 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F1030 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801FBAA4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18022C468 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18022DF7C (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18022E03C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1802393F0 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18023A8A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18023A8FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1802549F0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ?CheckAndRegisterOobeCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180257CC0 (-CheckAndRegisterOobeCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x180262EF0 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x180270580 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802716BC (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z @ 0x18028D320 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEB_W@Z @ 0x180296694 (-reset@-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integra.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x18029C394 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A877C (--0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8BC4 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8DAC (--0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AE8E4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1802AEE54 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18030729C (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18030738C (-AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUevent_watcher_state@23@@Z @ 0x18033403C (-reset@-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340000 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180344748 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 *     ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x180344A8C (-SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360798 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

wil::last_error_context *__fastcall wil::last_error_context::last_error_context(wil::last_error_context *this)
{
  wil::last_error_context *result; // rax

  *((_DWORD *)this + 1) = GetLastError();
  result = this;
  *(_BYTE *)this = 0;
  return result;
}
