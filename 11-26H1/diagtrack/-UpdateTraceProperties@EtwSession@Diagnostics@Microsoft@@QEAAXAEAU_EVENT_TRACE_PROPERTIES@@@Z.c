/*
 * XREFs of ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802FC0C8
 * Callers:
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E9A08 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180112EC4 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v5; // eax
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802FC127LL);
  }
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 2LL, a4);
  v6 = v5;
  if ( v5 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      186LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v5);
  Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v6);
}
