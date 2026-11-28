/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801762F4
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180176114 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$13 @ 0x180373F89 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$13.c)
 * Callees:
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177808 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CE574 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802DBAA8 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017636ELL);
  }
  v3 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
  v4 = v3;
  if ( v3 == 4201 )
  {
    *((_QWORD *)this + 4) = 0LL;
    std::wstring::_Eos((__int64)this);
    return 0;
  }
  else
  {
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v3,
        v6);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v4);
    return 1;
  }
}
