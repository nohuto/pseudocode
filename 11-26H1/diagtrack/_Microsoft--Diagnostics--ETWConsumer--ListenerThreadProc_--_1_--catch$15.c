/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$15 @ 0x1803709C6
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180112E30 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801E45A8 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_15(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _DWORD *v4; // rax

  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 8696),
    (void *)0x122,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)*(unsigned int *)(*(_QWORD *)(a2 + 176) + 32LL));
  memset_0((void *)(a2 + 4432), 0, 0x1078uLL);
  *(_DWORD *)(a2 + 4432) = 4216;
  *(_DWORD *)(a2 + 4476) = 0x20000;
  *(_DWORD *)(a2 + 4548) = 120;
  *(_DWORD *)(a2 + 4544) = 2168;
  v3 = *(_QWORD *)(a2 + 136);
  if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
          (Microsoft::Diagnostics::EtwSession *)(v3 + 616),
          (struct _EVENT_TRACE_PROPERTIES *)(a2 + 4432)) )
  {
    *(_QWORD *)(a2 + 80) = L"EtwSessionStoppedWhileWaitingForConsent";
    *(_QWORD *)(a2 + 88) = std::_WChar_traits<wchar_t>::length((__int64)L"EtwSessionStoppedWhileWaitingForConsent");
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a2 + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 208),
      a2 + 80,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    *(_OWORD *)(a2 + 80) = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 112),
           a2 + 80);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 208),
      *v4);
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      (Microsoft::Diagnostics::ETWConsumer *)v3,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)(a2 + 4432));
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 208));
  }
  return 0LL;
}
