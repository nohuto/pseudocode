/*
 * XREFs of ?StopActivity@OnShellHookMessage@IamTraceLogging@@MEAAXXZ
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 */

// Hidden C++ exception states: #wind=1
void __fastcall IamTraceLogging::OnShellHookMessage::StopActivity(IamTraceLogging::OnShellHookMessage *this)
{
  __int64 v2; // rdi
  int v3; // eax
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 **v10; // rbx
  __int64 v11; // rax
  void (*v12)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v14; // rdi
  RTL_SRWLOCK *v15; // rbx
  RTL_SRWLOCK *v16; // rbx
  BOOL fPending; // [rsp+C0h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+D0h] [rbp-70h] BYREF
  int v20; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  int v23; // [rsp+E8h] [rbp-58h] BYREF
  int v24; // [rsp+ECh] [rbp-54h] BYREF
  int v25; // [rsp+F0h] [rbp-50h] BYREF
  int v26; // [rsp+F4h] [rbp-4Ch] BYREF
  int v27; // [rsp+F8h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR SRWLock; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v29; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v30; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v31; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v32; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v33; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v34; // [rsp+138h] [rbp-8h] BYREF
  const WCHAR *v35; // [rsp+140h] [rbp+0h] BYREF
  const wchar_t *v36; // [rsp+148h] [rbp+8h] BYREF
  const wchar_t *v37; // [rsp+150h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+20h] BYREF
  void *v39; // [rsp+170h] [rbp+30h]
  int v40; // [rsp+178h] [rbp+38h]
  int v41; // [rsp+17Ch] [rbp+3Ch]
  __int64 *v42; // [rsp+180h] [rbp+40h]
  __int64 v43; // [rsp+188h] [rbp+48h]
  int *v44; // [rsp+190h] [rbp+50h]
  __int64 v45; // [rsp+198h] [rbp+58h]
  __int64 *v46; // [rsp+1A0h] [rbp+60h]
  __int64 v47; // [rsp+1A8h] [rbp+68h]
  void *retaddr; // [rsp+1D8h] [rbp+98h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v2 + 88) && (v14 = v2 + 80) != 0 )
  {
    v15 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v15 )
    {
      v16 = v15 + 33;
      AcquireSRWLockExclusive(v16);
      Context = 0LL;
    }
    else
    {
      v16 = 0LL;
      v21 = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v16 )
    {
      ReleaseSRWLockExclusive(v16);
    }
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
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095BAF8, qword_18095BB10, v12);
      InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &qword_18095BAF8);
    }
    v9 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v9 > 5u )
    {
      v29 = *(const wchar_t **)(v14 + 48);
      v23 = *(_DWORD *)(v14 + 68);
      v24 = *(_DWORD *)(v14 + 16);
      v30 = *(const WCHAR **)(v14 + 120);
      v31 = *(const wchar_t **)(v14 + 112);
      v25 = *(_DWORD *)(v14 + 104);
      v32 = *(const WCHAR **)(v14 + 96);
      v33 = *(const wchar_t **)(v14 + 88);
      v26 = *(_DWORD *)(v14 + 80);
      v34 = *(const wchar_t **)(v14 + 72);
      v27 = *(_DWORD *)(v14 + 32);
      v35 = *(const WCHAR **)(v14 + 24);
      v19 = *(_DWORD *)v14;
      v36 = *(const wchar_t **)(v14 + 128);
      v20 = *(_DWORD *)(v14 + 64);
      v37 = *(const wchar_t **)(v14 + 56);
      LODWORD(v21) = *(_DWORD *)(v14 + 8);
      *(_QWORD *)&SRWLock.Id = 0x1000000LL;
      v22 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v9,
        byte_1808617F0,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v8,
        (__int64)&v22,
        (__int64)&SRWLock,
        (__int64)&v21,
        &v37,
        (__int64)&v20,
        &v36,
        (__int64)&v19,
        &v35,
        (__int64)&v27,
        &v34,
        (__int64)&v26,
        &v33,
        &v32,
        (__int64)&v25,
        &v31,
        &v30,
        (__int64)&v24,
        (__int64)&v23,
        &v29);
    }
  }
  else
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v4 )
    {
      v5 = v4 + 33;
      AcquireSRWLockExclusive(v5);
      v22 = 0LL;
    }
    else
    {
      v5 = 0LL;
      *(_QWORD *)&SRWLock.Id = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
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
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      LODWORD(v21) = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v20 = *(_DWORD *)(v7 + 72);
      v22 = 0LL;
      v46 = &v21;
      v47 = 4LL;
      v44 = &v20;
      v45 = 4LL;
      v42 = &v22;
      v43 = 8LL;
      *(_QWORD *)&SRWLock.Id = 0x2050B000000LL;
      SRWLock.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v39 = &unk_180861948;
      v40 = 71;
      v41 = 1;
      v19 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v6 + 32), &SRWLock, (LPCGUID)(v7 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    v10 = (__int64 **)((char *)this + 288);
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() )
    {
      if ( wil::details::g_pfnReportFatalUsageError )
      {
        wil::details::g_pfnReportFatalUsageError(
          "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
          retaddr);
      }
    }
    *((_DWORD *)this + 78) = 0;
    while ( 1 )
    {
      v11 = **v10;
      if ( !v11 )
      {
        break;
      }
      if ( (__int64 **)v11 == v10 )
      {
        **v10 = *((_QWORD *)this + 38);
        break;
      }
      *v10 = (__int64 *)(v11 + 16);
    }
    *v10 = 0LL;
  }
}
