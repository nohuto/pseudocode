/*
 * XREFs of ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180275B20
 * Callers:
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::RemoteAggregatorManager::Initialize_::_2_::_lambda_1_::operator()_::_2_::_lambda_1__void_::_Do_call @ 0x180276240 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--RemoteAggregatorManager--Initial_ea_180276240.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801E6DC8 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ECE40 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::HandleChildProcessExit(HANDLE *this)
{
  const char *v2; // r9
  char v3; // dl
  _DWORD *v4; // rax
  DWORD ExitCode[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v6; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v7[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v8[1128]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v9[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
    0);
  ResetEvent(this[143]);
  ResetEvent(this[144]);
  ExitCode[0] = 259;
  if ( !GetExitCodeProcess(this[145], ExitCode) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x190,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v2);
  v6.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessExit_0";
  v6.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_ChildProcessExit_0", 0LL);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v8,
    (__int64)&v6,
    0x1000000LL,
    0x400000000000LL,
    v3,
    v3,
    v3);
  v6.m128i_i64[0] = (__int64)L"ExitCode";
  v6.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ExitCode");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v6, ExitCode);
  v6 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v7,
         (__int64)&v6);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
    *v4);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
}
