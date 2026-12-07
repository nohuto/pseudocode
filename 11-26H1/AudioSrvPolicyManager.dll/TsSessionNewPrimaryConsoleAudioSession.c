/*
 * XREFs of ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 * Callers:
 *     ?TsSessionConsiderForPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsPrimaryConsoleAudioSession@TSSession@@QEAAHXZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueSessionMuteUnmute@@YAJKK@Z
 *     _tlgKeywordOn
 */

void __fastcall TsSessionNewPrimaryConsoleAudioSession(struct TSSession *a1)
{
  int v2; // ebx
  __int64 v3; // r14
  __int64 *i; // rbx
  unsigned int *v5; // rax
  unsigned int v6; // ebx
  const struct _tlgProvider_t *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+18h] BYREF

  EnterCriticalSection(&stru_180069A18);
  v2 = *(_DWORD *)a1;
  v15 = &stru_180069A18;
  if ( v2 == RtlGetCurrentServiceSessionId() )
  {
    LeaveCriticalSection(&stru_180069A18);
  }
  else
  {
    v3 = qword_180069A48;
    for ( i = *(__int64 **)qword_180069A48;
          i != (__int64 *)v3 && !(unsigned int)TSSession::IsPrimaryConsoleAudioSession((TSSession *)i[3]);
          i = (__int64 *)*i )
    {
      ;
    }
    if ( i == (__int64 *)qword_180069A48 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = (unsigned int *)i[3];
    }
    if ( v5 != (unsigned int *)a1 )
    {
      v6 = -2;
      if ( v5 )
      {
        v6 = *v5;
        v5[278] = 0;
        if ( g_MaxSessions <= 1 )
        {
          v5[9] = 1;
        }
      }
      *((_DWORD *)a1 + 278) = 1;
      *((_DWORD *)a1 + 9) = 0;
      if ( g_MaxSessions <= 1 )
      {
        v7 = AudioSrvPolicyManagerTelemetryProvider::Provider();
        if ( *(_DWORD *)v7 > 4u && tlgKeywordOn((__int64)v7, 0x20000LL) )
        {
          v13 = *(_DWORD *)a1;
          v14 = v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v8,
            byte_18005C43C,
            v9,
            v10,
            (__int64)&v14,
            (__int64)&v13);
        }
        v11 = QueueSessionMuteUnmute(v6, *(_DWORD *)a1);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            884LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
            (const char *)(unsigned int)v11);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v15);
  }
}
