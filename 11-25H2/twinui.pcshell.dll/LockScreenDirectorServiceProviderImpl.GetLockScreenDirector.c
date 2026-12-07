/*
 * XREFs of ?GetLockScreenDirector@LockScreenDirectorServiceProviderImpl@@AEAAJPEAPEAUILockScreenDirector@@@Z
 * Callers:
 *     ?EnsureChildServices@LockScreenDirectorServiceProviderImpl@@AEAAJPEAPEAUILockScreenDirector@@@Z
 * Callees:
 *     ??1?$ActivityData@VLockScreenServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VLockScreenServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity@LockScreenServiceTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VLockScreenServiceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LockScreenDirectorServiceProviderImpl::GetLockScreenDirector(
        RTL_SRWLOCK *this,
        struct ILockScreenDirector **a2)
{
  DWORD v4; // edx
  PVOID Ptr; // rcx
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+2Ch] [rbp-D4h]
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  const char *v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+60h] [rbp-A0h]
  char v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _BYTE v16[152]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v17; // [rsp+110h] [rbp+10h]
  int v18; // [rsp+120h] [rbp+20h]
  __int64 v19; // [rsp+128h] [rbp+28h]
  int *v20; // [rsp+130h] [rbp+30h]
  volatile signed __int32 *v21; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v22[3]; // [rsp+140h] [rbp+40h] BYREF
  int v23; // [rsp+158h] [rbp+58h]
  int *v24; // [rsp+160h] [rbp+60h]
  char v25; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v9 = 0;
  v10 = 0;
  v14 = 0;
  v11 = 0;
  v12 = "LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity";
  v13 = 0LL;
  v15 = 0;
  v17 = 0LL;
  memset_0(v16, 0, sizeof(v16));
  v18 = 1;
  v19 = 0LL;
  v20 = &v9;
  v21 = 0LL;
  v22[0] = 0LL;
  v22[1] = v8;
  v22[2] = 0LL;
  v23 = 0;
  v24 = &v11;
  v25 = 0;
  *(_QWORD *)v8 = &LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity::`vftable';
  LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity::StartActivity((LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity *)v8);
  *a2 = 0LL;
  AcquireSRWLockShared(this + 18);
  if ( this[19].Ptr
    && ((*a2 = 0LL, (Ptr = this[19].Ptr) == 0LL)
      ? (v6 = 0)
      : (v6 = (*(__int64 (__fastcall **)(PVOID, GUID *, struct ILockScreenDirector **))(*(_QWORD *)Ptr + 24LL))(
                Ptr,
                &GUID_6119bcc6_cac2_4d37_9bbf_76a34697e7fb,
                a2)),
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)(unsigned int)v6);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      ReleaseSRWLockShared(this + 18);
    }
  }
  else
  {
    wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v4);
    if ( this != (RTL_SRWLOCK *)-144LL )
    {
      ReleaseSRWLockShared(this + 18);
    }
    v6 = 0;
  }
  *(_QWORD *)v8 = &LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_GetLockScreenDirector_Activity::`vftable';
  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::shared_object<wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LockScreenServiceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v21);
  wil::ActivityBase<LockScreenServiceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LockScreenServiceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LockScreenServiceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v9);
  return (unsigned int)v6;
}
