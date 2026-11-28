/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180112E30
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112C64 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$15 @ 0x1803709C6 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$15.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180112EC4 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1801EB8FC (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  unsigned int v2; // edi
  Microsoft::Diagnostics::EtwSession *v3; // rbx
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this;
  if ( *((_QWORD *)this + 4) )
  {
    v2 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
    if ( v2 == 4201 )
    {
      *((_QWORD *)v3 + 4) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      if ( *((_QWORD *)v3 + 3) > 7uLL )
        v3 = *(Microsoft::Diagnostics::EtwSession **)v3;
      *(_WORD *)v3 = 0;
      return 0;
    }
  }
  else
  {
    _o_terminate(this);
    __debugbreak();
  }
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v2,
      v5);
  Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(v3, v2);
  return 1;
}
