/*
 * XREFs of ?ReportAppStateChange@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAXPEBG_NW4AppActivationIntent@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsyncInvokeAll@$$TPEAVStateChangedEventArgsImpl@@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_exception_policy@wil@@@wil@@QEAAXAEB$$TAEBQEAVStateChangedEventArgsImpl@@@Z
 *     ??$Make@VStateChangedEventArgsImpl@@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStateChangedEventArgsImpl@@@12@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ??$ReportAppStateChange@AEAPEBGAEA_N@AppUsageTelemetry@@SAXAEAPEBGAEA_N@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITaskDataListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::ReportAppStateChange(
        __int64 a1,
        const unsigned __int16 *a2,
        char a3,
        int a4)
{
  const char *v5; // r9
  __int64 result; // rax
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v13; // [rsp+58h] [rbp+10h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  AppUsageTelemetry::ReportAppStateChange<unsigned short const * &,bool &>(&v13, &v14);
  Microsoft::WRL::Details::Make<StateChangedEventArgsImpl,unsigned short const * &,bool &,enum Windows::Internal::FamilySafety::AppLimits::AppActivationIntent &>(
    &v9,
    &v13,
    &v14,
    &v15);
  try
  {
    if ( !v9 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        63LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
        v5);
    }
    v10 = v9;
    v11 = 0LL;
    result = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager *,Windows::Internal::FamilySafety::AppLimits::AppUsageStateChangedEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_exception_policy>::AsyncInvokeAll<std::nullptr_t,StateChangedEventArgsImpl *>(
               (PVOID)(a1 + 56),
               &v11,
               &v10);
    v8 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::TaskFlow::DataEngine::ITaskDataListener,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(v8);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x1A9,
             (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
             v7);
  }
  return result;
}
