/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$13 @ 0x180373F89
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801762F4 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802BDD74 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_13(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int *v4; // rax

  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 9960),
    (void *)0x123,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)*(unsigned int *)(*(_QWORD *)(a2 + 192) + 32LL));
  memset_0((void *)(a2 + 5696), 0, 0x1078uLL);
  *(_DWORD *)(a2 + 5696) = 4216;
  *(_DWORD *)(a2 + 5740) = 0x20000;
  *(_DWORD *)(a2 + 5812) = 120;
  *(_DWORD *)(a2 + 5808) = 2168;
  v3 = *(_QWORD *)(a2 + 88);
  if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
          (Microsoft::Diagnostics::EtwSession *)(v3 + 520),
          (struct _EVENT_TRACE_PROPERTIES *)(a2 + 5696)) )
  {
    *(_QWORD *)(a2 + 176) = L"EtwSessionStoppedWhileWaitingForConsent";
    *(_QWORD *)(a2 + 184) = 39LL;
    *(_OWORD *)(a2 + 240) = *(_OWORD *)(a2 + 176);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 288),
      (__int128 *)(a2 + 240),
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    *(_OWORD *)(a2 + 256) = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 136),
           a2 + 256);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 288),
      *v4);
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      (Microsoft::Diagnostics::ETWConsumer *)v3,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)(a2 + 5696));
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 288));
  }
  return 0LL;
}
