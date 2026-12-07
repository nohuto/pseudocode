/*
 * XREFs of ?StartActivity@OnShellHookMessage@IamTraceLogging@@QEAAX_KPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall IamTraceLogging::OnShellHookMessage::StartActivity(
        IamTraceLogging::OnShellHookMessage *this,
        RTL_SRWLOCK *a2,
        HWND a3)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  __int64 v12; // r8
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-89h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-81h] BYREF
  BOOL v17; // [rsp+40h] [rbp-79h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-71h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-69h] BYREF
  HWND v20; // [rsp+58h] [rbp-61h] BYREF
  __int64 v21; // [rsp+60h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-39h] BYREF
  void *v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+98h] [rbp-21h]
  int v26; // [rsp+9Ch] [rbp-1Dh]
  __int64 *v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h]
  BOOL *p_fPending; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  PSRWLOCK *p_SRWLock; // [rsp+C0h] [rbp+7h]
  __int64 v32; // [rsp+C8h] [rbp+Fh]
  HWND *v33; // [rsp+D0h] [rbp+17h]
  __int64 v34; // [rsp+D8h] [rbp+1Fh]

  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    v7 = v3 + 33;
    AcquireSRWLockExclusive(v7);
    SRWLock = 0LL;
  }
  else
  {
    v7 = 0LL;
    v20 = 0LL;
  }
  v8 = *((_QWORD *)this + 34);
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_18095BAF8;
    qword_18095BB00 = 0LL;
    byte_18095BB08 = 0;
    dword_18095BB0C = 0;
    qword_18095BAF8 = &ShellScreenClippingLogging::`vftable';
    qword_18095BB10 = (struct _tlgProvider_t *)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095BAF8, qword_18095BB10, v13);
    InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &qword_18095BAF8);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  }
  else
  {
    *(_OWORD *)(v8 + 8) = 0LL;
  }
  *(_DWORD *)v8 = 1;
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
  v18 = 0LL;
  v17 = 0;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &v17, &v18) && v17 )
  {
    qword_18095BB00 = 0LL;
    v18 = &qword_18095BAF8;
    qword_18095BAF8 = &ShellScreenClippingLogging::`vftable';
    byte_18095BB08 = 0;
    dword_18095BB0C = 0;
    qword_18095BB10 = (struct _tlgProvider_t *)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095BAF8, qword_18095BB10, v14);
    InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &qword_18095BAF8);
  }
  v9 = *((_QWORD *)v18 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v20 = a3;
    SRWLock = a2;
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0LL;
    fPending = CurrentThreadId;
    v11 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v12 = *((_QWORD *)this + 34);
    v30 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v34 = 8LL;
    v33 = &v20;
    v32 = 8LL;
    p_SRWLock = &SRWLock;
    p_fPending = &fPending;
    v27 = &v21;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *(_QWORD *)(v9 + 8);
    v28 = 8LL;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v24 = &unk_180861B5D;
    UserData.Reserved = 2;
    v25 = 78;
    v26 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v9 + 32), &EventDescriptor, (LPCGUID)(v12 + 8), v11, 6u, &UserData);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((IamTraceLogging::OnShellHookMessage *)((char *)this + 288));
  }
}
