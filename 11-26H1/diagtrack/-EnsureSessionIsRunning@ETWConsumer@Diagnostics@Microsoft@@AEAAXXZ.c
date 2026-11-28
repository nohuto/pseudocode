/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112C64
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801116A0 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180112E30 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011317C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801E45A8 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(Microsoft::Diagnostics::ETWConsumer *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rdi
  const char *v4; // r9
  _DWORD *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-10B8h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10A8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v9; // [rsp+60h] [rbp-1098h] BYREF
  __m128i v10[193]; // [rsp+4C8h] [rbp-C30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+0h]

  v2 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 608);
  AcquireSRWLockExclusive((PSRWLOCK)this + 76);
  v7.m128i_i64[0] = (__int64)v3;
  memset_0(&v9, 0, 0x1078uLL);
  try
  {
    v9.Wnode.BufferSize = 4216;
    v9.Wnode.Flags = 0x20000;
    v9.LoggerNameOffset = 120;
    v9.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
            (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616),
            &v9) )
    {
      v2 = 1;
      Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        this,
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v9);
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x880,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
  }
  if ( v2 )
  {
    v7.m128i_i64[0] = (__int64)L"EtwConsumer_SessionTerminated_0";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EtwConsumer_SessionTerminated_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)&v9,
      (__int64)&v7,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v7.m128i_i64[0] = (__int64)L"sessionName";
    v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"sessionName");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)&v9, v10, &v7, (char **)this + 3);
    v8 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)&v8);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)&v9,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x88B,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v6);
    ++*((_DWORD *)this + 180);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v9);
  }
}
