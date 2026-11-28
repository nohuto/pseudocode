/*
 * XREFs of ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802BF584
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180176274 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802BDC8C (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$13 @ 0x180375697 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$13.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1802BE8F0 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802BFD10 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802DCFBC (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F6888 (-ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a2)
{
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(struct _GUID *)((char *)this + 56);
  Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(a2, &v4);
  if ( byte_180474BC8 )
  {
    *((_DWORD *)a2 + 16) = 134218000;
    *((_DWORD *)a2 + 28) = 0;
    *((_WORD *)a2 + 1084) = 0;
  }
  else
  {
    Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked(a2);
  }
  Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(*((Microsoft::Diagnostics::HeartBeat **)this + 2));
  v4 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)this + 24);
  Microsoft::Diagnostics::EtwSession::StartNew(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520),
    (PEVENT_TRACE_PROPERTIES)a2);
}
