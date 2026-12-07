/*
 * XREFs of ?PerformDelayedInitialization@LockScreenDirectorServiceProviderImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity@LockScreenServiceTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity@LockScreenServiceTelemetry@@QEAAXXZ
 *     ?StartDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall LockScreenDirectorServiceProviderImpl::PerformDelayedInitialization(IUnknown *this)
{
  __int64 v2; // r9
  int started; // eax
  __int64 v4; // rdx
  NTSTATUS v5; // eax
  DWORD v6; // edx
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[3]; // [rsp+31h] [rbp-CFh] BYREF
  int Buffer[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v11[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity");
  v11[0] = &LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity::`vftable';
  LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity::StartActivity((LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity *)v11);
  v8 = 0;
  v9[0] = 0;
  started = wil::wnf_query_nothrow<bool>(&WNF_SHEL_LOCK_ON_LOGON, &v8, v9, v2);
  if ( started < 0 )
  {
    v4 = 41LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)(unsigned int)started);
    goto LABEL_8;
  }
  if ( v8 )
  {
    if ( v9[0] )
    {
      started = LockScreenDirectorServiceProviderImpl::StartDirectorThread(this - 6);
      if ( started < 0 )
      {
        v4 = 47LL;
        goto LABEL_7;
      }
    }
  }
LABEL_8:
  Buffer[0] = 1;
  v5 = RtlPublishWnfStateData(WNF_SHEL_LOCKSCREENDIRECTOR_SERVICEPROVIDER_ACTIVE, 0LL, Buffer, 4u, 0LL) | 0x10000000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      52LL,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, v6);
  LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity::~LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity((LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_PerformDelayedInitialization_Activity *)v11);
  return 0LL;
}
