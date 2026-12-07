/*
 * XREFs of ?StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@MEAAXXZ
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
void __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity(
        ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *this)
{
  __int64 v2; // rdi
  int v3; // eax
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  _DWORD *v9; // rcx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v12; // rdi
  RTL_SRWLOCK *v13; // rbx
  RTL_SRWLOCK *v14; // rbx
  BOOL fPending; // [rsp+C0h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+D0h] [rbp-70h] BYREF
  int v18; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v19; // [rsp+D8h] [rbp-68h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-60h] BYREF
  int v21; // [rsp+E8h] [rbp-58h] BYREF
  int v22; // [rsp+ECh] [rbp-54h] BYREF
  int v23; // [rsp+F0h] [rbp-50h] BYREF
  int v24; // [rsp+F4h] [rbp-4Ch] BYREF
  int v25; // [rsp+F8h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v27; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v28; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v29; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v30; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v31; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v32; // [rsp+138h] [rbp-8h] BYREF
  const WCHAR *v33; // [rsp+140h] [rbp+0h] BYREF
  const wchar_t *v34; // [rsp+148h] [rbp+8h] BYREF
  const wchar_t *v35; // [rsp+150h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+20h] BYREF
  void *v37; // [rsp+170h] [rbp+30h]
  int v38; // [rsp+178h] [rbp+38h]
  int v39; // [rsp+17Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+180h] [rbp+40h]
  __int64 v41; // [rsp+188h] [rbp+48h]
  int *v42; // [rsp+190h] [rbp+50h]
  __int64 v43; // [rsp+198h] [rbp+58h]
  __int64 *v44; // [rsp+1A0h] [rbp+60h]
  __int64 v45; // [rsp+1A8h] [rbp+68h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v2 + 88) && (v12 = v2 + 80) != 0 )
  {
    v13 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v13 )
    {
      v14 = v13 + 33;
      AcquireSRWLockExclusive(v14);
      Context = 0LL;
    }
    else
    {
      v14 = 0LL;
      v19 = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v14 )
    {
      ReleaseSRWLockExclusive(v14);
    }
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(
           &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context)
      && fPending )
    {
      Context = &qword_180946A80;
      qword_180946A88 = 0LL;
      byte_180946A90 = 0;
      dword_180946A94 = 0;
      qword_180946A80 = &ShellScreenClippingLogging::`vftable';
      qword_180946A98 = (struct _tlgProvider_t *)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180946A80, qword_180946A98, v11);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &qword_180946A80);
    }
    v9 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v9 > 5u )
    {
      v27 = *(const wchar_t **)(v12 + 48);
      v21 = *(_DWORD *)(v12 + 68);
      v22 = *(_DWORD *)(v12 + 16);
      v28 = *(const WCHAR **)(v12 + 120);
      v29 = *(const wchar_t **)(v12 + 112);
      v23 = *(_DWORD *)(v12 + 104);
      v30 = *(const WCHAR **)(v12 + 96);
      v31 = *(const wchar_t **)(v12 + 88);
      v24 = *(_DWORD *)(v12 + 80);
      v32 = *(const wchar_t **)(v12 + 72);
      v25 = *(_DWORD *)(v12 + 32);
      v33 = *(const WCHAR **)(v12 + 24);
      v17 = *(_DWORD *)v12;
      v34 = *(const wchar_t **)(v12 + 128);
      v18 = *(_DWORD *)(v12 + 64);
      v35 = *(const wchar_t **)(v12 + 56);
      LODWORD(v19) = *(_DWORD *)(v12 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v9,
        byte_1808521DE,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v8,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&v19,
        &v35,
        (__int64)&v18,
        &v34,
        (__int64)&v17,
        &v33,
        (__int64)&v25,
        &v32,
        (__int64)&v24,
        &v31,
        &v30,
        (__int64)&v23,
        &v29,
        &v28,
        (__int64)&v22,
        (__int64)&v21,
        &v27);
    }
  }
  else
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v4 )
    {
      v5 = v4 + 33;
      AcquireSRWLockExclusive(v5);
      SRWLock = 0LL;
    }
    else
    {
      v5 = 0LL;
      *(_QWORD *)&EventDescriptor.Id = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(
           &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context)
      && fPending )
    {
      Context = &qword_180946A80;
      qword_180946A88 = 0LL;
      byte_180946A90 = 0;
      dword_180946A94 = 0;
      qword_180946A80 = &ShellScreenClippingLogging::`vftable';
      qword_180946A98 = (struct _tlgProvider_t *)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180946A80, qword_180946A98, v10);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &qword_180946A80);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      LODWORD(v19) = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v18 = *(_DWORD *)(v7 + 72);
      SRWLock = 0LL;
      v44 = &v19;
      v45 = 4LL;
      v42 = &v18;
      v43 = 4LL;
      p_SRWLock = &SRWLock;
      v41 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v37 = &unk_18085218E;
      v38 = 79;
      v39 = 1;
      v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v6 + 32), &EventDescriptor, (LPCGUID)(v7 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)((char *)this + 288));
  }
}
