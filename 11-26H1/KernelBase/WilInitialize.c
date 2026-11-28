/*
 * XREFs of WilInitialize @ 0x18013B720
 * Callers:
 *     KernelBaseDllInitialize @ 0x180061C90 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180073798 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180075C10 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180075C90 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x180076658 (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180076B88 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??1?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180076C88 (--1-$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180077CA8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800789CC (--0FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x1800F3E24 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     wil_UninitializeFeatureStaging @ 0x1800F4014 (wil_UninitializeFeatureStaging.c)
 *     McGenEventRegister_EventRegister @ 0x18010186C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x180106C7C (McGenEventUnregister_EventUnregister.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180116180 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     wil_InitializeFeatureStaging @ 0x18013BA6C (wil_InitializeFeatureStaging.c)
 */

void __fastcall WilInitialize(__int64 a1, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  wil *v2; // rcx
  wil *v3; // rcx
  REGHANDLE v4; // rcx
  const struct wil::FailureInfo *v5; // rdx
  const struct wil::FailureInfo *v6; // rdx
  const struct wil::FailureInfo *v7; // rdx
  _BYTE v8[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (_DWORD)a1 == 1 )
  {
    McGenEventRegister_EventRegister();
    wil::details::g_pfnGetModuleName = (__int64 (*)(void))wil::details::GetCurrentModuleName;
    wil::details::g_pfnGetModuleInformation = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))wil::details::GetModuleInformation;
    wil::details::g_pfnDebugBreak = (__int64 (*)(void))DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnFormatNtStatusMsg = (void (*)(int, unsigned __int16 *, unsigned int))wil::details::FormatNtStatusMsg;
    wil::details::g_pfnNotifyFailure = (__int64 (__fastcall *)(_QWORD))wil::details::MicrosoftInternalNotifyFailure;
    wil::details::g_pfnReportFatalUsageError = (__int64 (__fastcall *)(_QWORD, _QWORD))wil::details::WilInternalTelAssertUM;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64 (*)(void))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))wil::details::RtlDllShutdownInProgress;
    wil::WilInitialize_Result(0);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(0);
    if ( wil::details::g_pfnOriginateCallback
      && (char *)wil::details::g_pfnOriginateCallback != (char *)wil::details::RaiseRoOriginateOnWilExceptions )
    {
      memset_0(v8, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v8, v6);
    }
    wil::details::g_pfnOriginateCallback = (__int64 (__fastcall *)(_QWORD))wil::details::RaiseRoOriginateOnWilExceptions;
    if ( wil::details::g_pfnFailfastWithContextCallback
      && (char *)wil::details::g_pfnFailfastWithContextCallback != (char *)wil::details::FailfastWithContextCallback )
    {
      memset_0(v8, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v8, v7);
    }
    wil::details::g_pfnFailfastWithContextCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))wil::details::FailfastWithContextCallback;
    wil::details::FeatureStateManager::FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    qword_1803AF480 = 0LL;
    qword_1803AF488 = 0LL;
    byte_1803AF490 = 0;
    dword_1803AF494 = 0;
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64 (*)(void))wil::details::EnsureSubscribedToFeatureConfigurationChanges;
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
    g_wil_details_invalidateFeatureStateCaches = (__int64)wil::details::InvalidateFeatureStateCaches;
    g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    g_wil_details_internalGetFeatureVariant = (__int64)wil::details::WilApiImpl_GetFeatureVariant;
    g_wil_details_realtimeFeatureUsageHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))wil_StagingConfig_LogStagedFeatureUsage;
    g_wil_details_featureProcessUsageHook = (__int64)archive_entry_copy_link_w;
    wil::details::g_pfnGetModuleName = (__int64 (*)(void))WilInitialize_::_5_::_lambda_1_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64 (*)(void))RtlNtStatusToDosErrorNoTeb;
    xmmword_1803AF498 = 0LL;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (__fastcall *)(_QWORD))RtlDllShutdownInProgress;
    xmmword_1803AF4A8 = 0LL;
    xmmword_1803AF4B8 = 0LL;
    xmmword_1803AF4C8 = 0LL;
    xmmword_1803AF4D8 = 0LL;
    wil::details::g_enabledStateManager = 1;
    wil_InitializeFeatureStaging();
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ADCD8);
    if ( wil::details::g_pfnLoggingCallback )
    {
      if ( wil::details::g_pfnLoggingCallback != WilInitialize_::_5_::_lambda_2_::_lambda_invoker_cdecl_ )
      {
        memset_0(v8, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v8, v5);
      }
    }
    wil::details::g_pfnLoggingCallback = WilInitialize_::_5_::_lambda_2_::_lambda_invoker_cdecl_;
  }
  else if ( !(_DWORD)a1 )
  {
    wil_UninitializeFeatureStaging(a1, a2);
    if ( wil::ProcessShutdownInProgress(v2) )
      wil::details::EnabledStateManager::ProcessShutdown((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    else
      wil::details::EnabledStateManager::~EnabledStateManager((_TP_TIMER **)&wil::details::g_enabledStateManager);
    if ( wil::ProcessShutdownInProgress(v3) )
    {
      wil::details::g_featureStateManager = 0;
      wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::~ProcessLocalStorage<wil::details_abi::FeatureStateData>((wil *)&unk_1803AF500);
    }
    else
    {
      wil::details::FeatureStateManager::~FeatureStateManager((_TP_TIMER **)&wil::details::g_featureStateManager);
    }
    wil::WilInitialize_Result(1);
    wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(1);
    v4 = qword_1803ADCF8;
    qword_1803ADCF8 = 0LL;
    dword_1803ADCD8 = 0;
    EventUnregister(v4);
    McGenEventUnregister_EventUnregister();
  }
}
