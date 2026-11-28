/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18018AC64
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18018EB80 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802754D0 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_20_::_lambda_2__void_::_Do_call @ 0x1802762F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_ea_1802762F0.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E4EA8 (-_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 *     ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801E4F18 (-initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801E6DC8 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ECE40 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *a1, unsigned __int16 a2)
{
  BOOL v4; // esi
  const char *v5; // r9
  char v6; // cl
  char v7; // al
  __m128i v8; // xmm1
  char *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  bool v19; // zf
  size_t Size; // [rsp+30h] [rbp-D0h]
  char Src[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25[4]; // [rsp+80h] [rbp-80h] BYREF
  void *v26[4]; // [rsp+90h] [rbp-70h] BYREF
  int v27[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v28[228]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v29[120]; // [rsp+450h] [rbp+350h] BYREF
  _BYTE v30[80]; // [rsp+4C8h] [rbp+3C8h] BYREF
  int v31[4]; // [rsp+518h] [rbp+418h] BYREF
  int v32; // [rsp+530h] [rbp+430h]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v4 = TerminateProcess(a1[145], 0x7Fu);
  if ( v4 )
  {
    v23[0] = 0;
    v6 = 0;
  }
  else
  {
    v23[0] = GetLastError();
    v6 = 1;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v5);
  if ( v4 || (v19 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(a1[145], 0) == 0, v7 = 0, !v19) )
    v7 = 1;
  Src[0] = v7;
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)a1,
    0);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)a1);
  *(_QWORD *)&v24 = L"RemoteAggregatorManager_ChildProcessRestart_0";
  *((_QWORD *)&v24 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"RemoteAggregatorManager_ChildProcessRestart_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v27,
    (__int64)&v24,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize();
  v8 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::_from_value_loop(v25, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v8) )
    v9 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value)[_mm_srli_si128(v8, 8).m128i_u64[0]];
  else
    v9 = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"Reason");
  v22.m128i_i64[0] = (__int64)L"Reason";
  v22.m128i_i64[1] = v11;
  *(_OWORD *)v25 = *(_OWORD *)v31;
  *(_QWORD *)&v24 = v12;
  *((_QWORD *)&v24 + 1) = v13;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v26, (__int64)&v24);
  v14 = (char *)v26;
  if ( v26[3] > (void *)7 )
    v14 = (char *)v26[0];
  JsonImplementType<wchar_t *>::AddValue(&v24, (char **)v28, 0, (__int64)v25, (char **)&v22, v14);
  std::wstring::_Tidy_deallocate((__int64)v26);
  *(_QWORD *)&v24 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  if ( (_QWORD)v24 && v32 )
  {
    v22.m128i_i64[0] = (__int64)L"Reason";
    v22.m128i_i64[1] = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v27,
      v25,
      (__int64)v31,
      &v22,
      (char *)&v24);
  }
  v22.m128i_i64[0] = (__int64)L"TerminateProcessError";
  v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TerminateProcessError");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v27, (__m128i *)v31, &v22, v23);
  v15 = std::_WChar_traits<wchar_t>::length((__int64)L"ProcessClosed");
  v22.m128i_i64[0] = (__int64)L"ProcessClosed";
  v22.m128i_i64[1] = v15;
  *(_OWORD *)v25 = *(_OWORD *)v31;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue((signed __int64 *)v28, &v24, 0, (__int64)v25, (char **)&v22, 0xF9u, Size, Src);
  *(_QWORD *)&v24 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(7u, 0, 0);
  if ( (_QWORD)v24 && v32 )
  {
    v22.m128i_i64[0] = (__int64)L"ProcessClosed";
    v22.m128i_i64[1] = v15;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v27,
      v25,
      (__int64)v31,
      &v22,
      (char *)&v24);
  }
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
    0);
  std::wstring::_Tidy_deallocate((__int64)v30);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v29);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v27, v16, v17, v18);
}
