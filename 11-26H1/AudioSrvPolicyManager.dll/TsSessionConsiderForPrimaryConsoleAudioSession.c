/*
 * XREFs of ?TsSessionConsiderForPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IsPrimaryConsoleAudioSession@TSSession@@QEAAHXZ
 *     ?TsSessionLogonConnectTime@@YA_JPEAVTSSession@@@Z
 *     ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 */

void __fastcall TsSessionConsiderForPrimaryConsoleAudioSession(struct TSSession *a1)
{
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbp
  __int64 *i; // rbx
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection(&stru_180069A18);
  v2 = 0LL;
  v8 = &stru_180069A18;
  if ( *((_DWORD *)a1 + 1) || (v3 = *(_DWORD *)a1, v3 == RtlGetCurrentServiceSessionId()) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v8);
  }
  else
  {
    v4 = TsSessionLogonConnectTime(a1);
    v5 = qword_180069A48;
    v6 = v4;
    for ( i = *(__int64 **)qword_180069A48;
          i != (__int64 *)v5 && !(unsigned int)TSSession::IsPrimaryConsoleAudioSession((TSSession *)i[3]);
          i = (__int64 *)*i )
    {
      ;
    }
    if ( i != (__int64 *)qword_180069A48 )
    {
      v2 = TsSessionLogonConnectTime((struct TSSession *)i[3]);
    }
    if ( v6 > v2 )
    {
      TsSessionNewPrimaryConsoleAudioSession(a1);
    }
    LeaveCriticalSection(&stru_180069A18);
  }
}
