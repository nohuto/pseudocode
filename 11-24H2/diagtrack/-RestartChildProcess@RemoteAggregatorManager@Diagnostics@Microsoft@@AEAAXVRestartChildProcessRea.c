/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18022FFC8
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18022D6A4 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022F070 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_20_::_lambda_2__void_::_Do_call @ 0x180230700 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_ea_180230700.c)
 * Callees:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF638 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800D18F8 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180198D90 (-initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022E19C (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180230454 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x180230AE0 (-_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *a1, unsigned __int16 a2)
{
  BOOL v4; // esi
  const char *v5; // r9
  char v6; // cl
  char v7; // al
  __m128i v8; // xmm1
  char *v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int *v12; // rax
  char v13[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v14; // [rsp+58h] [rbp-B0h] BYREF
  DWORD LastError; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v16; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v17[16]; // [rsp+88h] [rbp-80h] BYREF
  int v18[282]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v19[3]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v4 = TerminateProcess(a1[115], 0x7Fu);
  if ( v4 )
  {
    LastError = 0;
    v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = 1;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v5);
  if ( v4 || (v7 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(a1[115], 0)) != 0 )
    v7 = 1;
  v13[0] = v7;
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)a1,
    0);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)a1);
  v16.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessRestart_0";
  v16.m128i_i64[1] = 45LL;
  v14 = v16;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v18,
    (__int128 *)v14.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize();
  v8 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::_from_value_loop(v17, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v8) )
  {
    v9 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value)[_mm_srli_si128(v8, 8).m128i_u64[0]];
    v16.m128i_i8[0] = 1;
    v16.m128i_i64[1] = (__int64)v9;
  }
  else
  {
    v16.m128i_i8[0] = 0;
    v16.m128i_i64[1] = 0LL;
  }
  v10 = _mm_srli_si128(v16, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v16) != 0);
  v16.m128i_i64[0] = (__int64)L"Reason";
  v16.m128i_i64[1] = 6LL;
  v14.m128i_i64[0] = v10;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_BYTE *)(v10 + v11) );
  v14.m128i_i64[1] = v11;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v18, (__int64)v19, &v16, &v14);
  v14.m128i_i64[0] = (__int64)L"TerminateProcessError";
  v14.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v18, v19, &v14, (char *)&LastError);
  v14.m128i_i64[0] = (__int64)L"ProcessClosed";
  v14.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v18, v19, &v14, v13);
  v14 = 0LL;
  v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &LastError,
          (unsigned __int64)&v14);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v18,
    *v12);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
}
