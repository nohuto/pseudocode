/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x180015EE0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180015EBC (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001E08 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158D0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002C1B0 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  __int64 v2; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 **v8; // rbx
  __int64 v9; // rax
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v11; // rbx
  const struct _tlgProvider_t *v12; // r9
  BOOL fPending; // [rsp+C8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+CCh] [rbp-7Ch] BYREF
  unsigned int v15; // [rsp+D0h] [rbp-78h] BYREF
  int v16; // [rsp+D4h] [rbp-74h] BYREF
  LPVOID Context; // [rsp+D8h] [rbp-70h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-68h] BYREF
  int v19; // [rsp+E8h] [rbp-60h] BYREF
  int v20; // [rsp+ECh] [rbp-5Ch] BYREF
  int v21; // [rsp+F0h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-50h] BYREF
  const CHAR *v23; // [rsp+108h] [rbp-40h] BYREF
  const WCHAR *v24; // [rsp+110h] [rbp-38h] BYREF
  const CHAR *v25; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v26; // [rsp+120h] [rbp-28h] BYREF
  const CHAR *v27; // [rsp+128h] [rbp-20h] BYREF
  const CHAR *v28; // [rsp+130h] [rbp-18h] BYREF
  const WCHAR *v29; // [rsp+138h] [rbp-10h] BYREF
  const CHAR *v30; // [rsp+140h] [rbp-8h] BYREF
  const CHAR *v31; // [rsp+148h] [rbp+0h] BYREF
  unsigned __int16 *UserData; // [rsp+158h] [rbp+10h] BYREF
  int v33; // [rsp+160h] [rbp+18h]
  int v34; // [rsp+164h] [rbp+1Ch]
  void *v35; // [rsp+168h] [rbp+20h]
  int v36; // [rsp+170h] [rbp+28h]
  int v37; // [rsp+174h] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+178h] [rbp+30h]
  __int64 v39; // [rsp+180h] [rbp+38h]
  int *v40; // [rsp+188h] [rbp+40h]
  __int64 v41; // [rsp+190h] [rbp+48h]
  DWORD *p_CurrentThreadId; // [rsp+198h] [rbp+50h]
  __int64 v43; // [rsp+1A0h] [rbp+58h]
  void *retaddr; // [rsp+1C0h] [rbp+78h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v11 = v2 + 80, v2 == -80) )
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
      ReleaseSRWLockExclusive(v5);
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = &qword_1804D10E0;
      qword_1804D10E8 = 0LL;
      byte_1804D10F0 = 0;
      dword_1804D10F4 = 0;
      qword_1804D10E0 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      qword_1804D10F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D10E0, qword_1804D10F8, v10);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D10E0);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v16 = *(_DWORD *)(v7 + 72);
      SRWLock = (PSRWLOCK)0x1000000;
      p_CurrentThreadId = &CurrentThreadId;
      v43 = 4LL;
      v40 = &v16;
      v41 = 4LL;
      p_SRWLock = &SRWLock;
      v39 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v6 + 8);
      v33 = *UserData;
      v34 = 2;
      v35 = &unk_18047597E;
      v36 = 73;
      v37 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *(_QWORD *)(v6 + 32),
        &EventDescriptor,
        (LPCGUID)(v7 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      v23 = *(const CHAR **)(v11 + 48);
      fPending = *(_DWORD *)(v11 + 68);
      v19 = *(_DWORD *)(v11 + 16);
      v24 = *(const WCHAR **)(v11 + 120);
      v25 = *(const CHAR **)(v11 + 112);
      v20 = *(_DWORD *)(v11 + 104);
      v26 = *(const WCHAR **)(v11 + 96);
      v27 = *(const CHAR **)(v11 + 88);
      v21 = *(_DWORD *)(v11 + 80);
      v28 = *(const CHAR **)(v11 + 72);
      LODWORD(Context) = *(_DWORD *)(v11 + 32);
      v29 = *(const WCHAR **)(v11 + 24);
      v15 = *(_DWORD *)v11;
      v30 = *(const CHAR **)(v11 + 128);
      v16 = *(_DWORD *)(v11 + 64);
      v31 = *(const CHAR **)(v11 + 56);
      CurrentThreadId = *(_DWORD *)(v11 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      SRWLock = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v12,
        (__int64)&unk_180475824,
        *((_QWORD *)this + 34) + 8LL,
        (__int64)v12,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v31,
        (__int64)&v16,
        &v30,
        (__int64)&v15,
        &v29,
        (__int64)&Context,
        &v28,
        (__int64)&v21,
        &v27,
        &v26,
        (__int64)&v20,
        &v25,
        &v24,
        (__int64)&v19,
        (__int64)&fPending,
        &v23);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    v8 = (__int64 **)((char *)this + 288);
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() )
    {
      if ( wil::details::g_pfnReportFatalUsageError )
        wil::details::g_pfnReportFatalUsageError(
          "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
          retaddr);
    }
    *((_DWORD *)this + 78) = 0;
    while ( 1 )
    {
      v9 = **v8;
      if ( !v9 )
        break;
      if ( (__int64 **)v9 == v8 )
      {
        **v8 = *((_QWORD *)this + 38);
        break;
      }
      *v8 = (__int64 *)(v9 + 16);
    }
    *v8 = 0LL;
  }
}
