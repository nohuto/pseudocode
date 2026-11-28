/*
 * XREFs of WilInitialize @ 0x180072E80
 * Callers:
 *     KernelBaseDllInitialize @ 0x180073620 (KernelBaseDllInitialize.c)
 * Callees:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800632B8 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18006335C (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     ??1?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180063E10 (--1-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180064FB4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x180065BF4 (--0FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800B0BCC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     wil_UninitializeFeatureStaging @ 0x1800F1028 (wil_UninitializeFeatureStaging.c)
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x1800F8960 (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 *     McGenEventRegister_EventRegister @ 0x1800FEFD0 (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x1801035B4 (McGenEventUnregister_EventUnregister.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180117824 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180118450 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     wil_InitializeFeatureStaging @ 0x1801184B0 (wil_InitializeFeatureStaging.c)
 *     ?SetFailfastWithContextCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x180131548 (-SetFailfastWithContextCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z.c)
 *     ?SetOriginateErrorCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x1801315BC (-SetOriginateErrorCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z.c)
 */

void __fastcall WilInitialize(int a1)
{
  wil *v1; // rcx
  wil *v2; // rcx
  REGHANDLE v3; // rcx

  if ( a1 == 1 )
  {
    McGenEventRegister_EventRegister();
    wil::details::g_pfnGetModuleName = (__int64)wil::details::GetCurrentModuleName;
    wil::details::g_pfnGetModuleInformation = (__int64)wil::details::GetModuleInformation;
    wil::details::g_pfnDebugBreak = (__int64)DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnFormatNtStatusMsg = (void (*)(int, unsigned __int16 *, unsigned int))wil::details::FormatNtStatusMsg;
    wil::details::g_pfnNotifyFailure = (__int64)wil::details::MicrosoftInternalNotifyFailure;
    wil::details::g_pfnReportFatalUsageError = (__int64 (__fastcall *)(_QWORD, _QWORD))wil::details::WilInternalTelAssertUM;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64 (*)(void))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))wil::details::RtlDllShutdownInProgress;
    wil::WilInitialize_Result(0);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(0LL);
    wil::SetOriginateErrorCallback();
    wil::SetFailfastWithContextCallback();
    wil::details::FeatureStateManager::FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    qword_1803AE508 = 0LL;
    dword_1803AE514 = 0;
    qword_1803AE500 = 0LL;
    byte_1803AE510 = 0;
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil::details::EnsureSubscribedToFeatureConfigurationChanges;
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)&wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
    g_wil_details_invalidateFeatureStateCaches = (__int64)wil::details::InvalidateFeatureStateCaches;
    g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    g_wil_details_internalGetFeatureVariant = (__int64)wil::details::WilApiImpl_GetFeatureVariant;
    g_wil_details_realtimeFeatureUsageHook = (__int64)wil_StagingConfig_LogStagedFeatureUsage;
    g_wil_details_featureProcessUsageHook = (__int64)archive_entry_copy_link_w;
    wil::details::g_pfnGetModuleName = (__int64)lambda_59004ff372e66c8ee2c3370379945892_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64 (*)(void))RtlNtStatusToDosErrorNoTeb;
    xmmword_1803AE518 = 0LL;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))RtlDllShutdownInProgress;
    xmmword_1803AE528 = 0LL;
    xmmword_1803AE538 = 0LL;
    xmmword_1803AE548 = 0LL;
    xmmword_1803AE558 = 0LL;
    wil::details::g_enabledStateManager = 1;
    wil_InitializeFeatureStaging();
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ACCD8);
    wil::SetResultLoggingCallback(lambda_a89f440f4642a2ad9d6e418bd68553bc_::_lambda_invoker_cdecl_);
  }
  else if ( !a1 )
  {
    wil_UninitializeFeatureStaging();
    if ( wil::ProcessShutdownInProgress(v1) )
      wil::details::EnabledStateManager::ProcessShutdown((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    else
      wil::details::EnabledStateManager::~EnabledStateManager((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    if ( wil::ProcessShutdownInProgress(v2) )
    {
      wil::details::g_featureStateManager = 0;
      wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::~ProcessLocalStorage<wil::details_abi::FeatureStateData>((wil *)&unk_1803AE580);
    }
    else
    {
      wil::details::FeatureStateManager::~FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    }
    wil::WilInitialize_Result(1);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(1LL);
    v3 = qword_1803ACCF8;
    qword_1803ACCF8 = 0LL;
    dword_1803ACCD8 = 0;
    EventUnregister(v3);
    McGenEventUnregister_EventUnregister();
  }
}
