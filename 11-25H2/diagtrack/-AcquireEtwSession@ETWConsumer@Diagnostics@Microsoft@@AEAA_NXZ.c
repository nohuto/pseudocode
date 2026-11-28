/*
 * XREFs of ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802BC47C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802BDD74 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802DB3B4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  char v2; // ah
  unsigned int *v3; // rax
  __int128 v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v7[1184]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v8[16]; // [rsp+510h] [rbp+410h] BYREF
  char v9; // [rsp+550h] [rbp+450h]
  char v10; // [rsp+551h] [rbp+451h]
  int v11; // [rsp+580h] [rbp+480h]
  int v12; // [rsp+584h] [rbp+484h]

  memset_0(v8, 0, 0x1078uLL);
  v8[0] = 4216;
  v8[11] = 0x20000;
  v12 = 120;
  v11 = 2168;
  v5 = *(_OWORD *)&off_18039CDE0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5)
    || (v5 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 24),
        !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 520))
    || (v2 = v10, (v9 & 0x10) == 0) )
  {
    Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
      this,
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v8);
    *(_QWORD *)&v5 = L"EtwSessionWasNotYetStarted";
    *((_QWORD *)&v5 + 1) = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v7,
      &v5,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v5 = 0LL;
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v6,
           (unsigned __int64)&v5);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v7,
      *v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v7);
    v2 = v10;
  }
  return v2 & 1;
}
