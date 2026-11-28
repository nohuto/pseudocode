/*
 * XREFs of ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800F040C
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x1800AC69C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800F07D0 (-_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBAXXZ @ 0x1800F0E34 (-_Check_max_size@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1801501C0 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180166814 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1801FF862 (_invalid_parameter_noinfo.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1_::operator() @ 0x1802ADBD0 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  LPCWSTR *v2; // rax
  __int64 *v3; // rdx
  _QWORD *v4; // r8
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned int v7; // esi
  unsigned int v8; // r12d
  unsigned int v9; // esi
  char *v10; // rcx
  char v11; // di
  __m128i v12; // xmm1
  __int16 v13; // ax
  _QWORD *v14; // rcx
  _QWORD *v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  const WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // [rsp+28h] [rbp-79h]
  __int64 v24; // [rsp+30h] [rbp-71h]
  unsigned __int64 v25; // [rsp+38h] [rbp-69h] BYREF
  char v26; // [rsp+41h] [rbp-60h]
  LPCWSTR *v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h]
  __int128 v29; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+68h] [rbp-39h]
  unsigned __int64 v31; // [rsp+70h] [rbp-31h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+78h] [rbp-29h] BYREF
  char v33[16]; // [rsp+90h] [rbp-11h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+Fh]
  unsigned __int64 v36; // [rsp+B8h] [rbp+17h]
  __int128 v37; // [rsp+C0h] [rbp+1Fh] BYREF

  *(_OWORD *)lpFileName = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    lpFileName,
    Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
  v26 = 1;
  v29 = 0LL;
  v30 = 0LL;
  v2 = lpFileName;
  if ( v36 > 7 )
    v2 = (LPCWSTR *)lpFileName[0];
  v27 = v2;
  v28 = v35;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v27, &v29) < 0 )
  {
    v22 = v29;
    if ( !(_QWORD)v29 )
      goto LABEL_40;
    v21 = v30 - v29;
LABEL_42:
    std::_Deallocate<16>(v22, v21);
LABEL_40:
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_2_::_lambda_1_::operator()();
    goto LABEL_36;
  }
  v5 = v29;
  v6 = *((_QWORD *)&v29 + 1) - v29;
  if ( *((_QWORD *)&v29 + 1) - (_QWORD)v29 > 0x6400000uLL )
  {
    v20 = (const WCHAR *)lpFileName;
    if ( v36 > 7 )
      v20 = lpFileName[0];
    DeleteFileW(v20);
    if ( !v5 )
      goto LABEL_40;
    v21 = v30 - v5;
    v22 = v5;
    goto LABEL_42;
  }
  v7 = 0;
  v8 = DWORD2(v29) - v29;
LABEL_6:
  while ( v7 < v8 )
  {
    if ( (unsigned __int64)v7 + 17 > v6 )
    {
      std::vector<enum gsl::byte>::_Tidy(&v29);
      goto LABEL_40;
    }
    v37 = 0LL;
    if ( v5 + v7 )
    {
      v37 = *(_OWORD *)(v5 + v7);
    }
    else
    {
      *(_DWORD *)_o__errno(v7, v3, v4) = 22;
      invalid_parameter_noinfo();
    }
    v9 = v7 + 16;
    v10 = (char *)(v5 + v9);
    if ( v10 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = 0;
      *(_DWORD *)_o__errno(0LL, v3, v4) = 22;
      invalid_parameter_noinfo();
    }
    v7 = v9 + 1;
    LOBYTE(v3) = v11;
    v12 = *(__m128i *)Microsoft::Diagnostics::ScenarioActivityState::_from_value_loop(v33, v3, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v12) )
    {
      LOBYTE(v23) = 1;
      HIBYTE(v23) = byte_1803C0F58[_mm_srli_si128(v12, 8).m128i_u64[0]];
      v13 = v23;
    }
    else
    {
      v13 = 0;
    }
    if ( !(_BYTE)v13 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)pExceptionObject,
        "ScenarioActivityState::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    LOBYTE(v24) = HIBYTE(v13);
    *(_WORD *)((char *)&v24 + 1) = 0;
    BYTE3(v24) = 0;
    HIDWORD(v24) = 0;
    v31 = 0LL;
    v25 = 0LL;
    SpookyHash::Hash128((char *)&v37, 0x10uLL, &v25, &v31);
    v3 = (__int64 *)*((_QWORD *)a1 + 3);
    v14 = (_QWORD *)v3[2 * (v25 & *((_QWORD *)a1 + 6)) + 1];
    v15 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v14 != v15 )
    {
      v4 = (_QWORD *)v3[2 * (v25 & *((_QWORD *)a1 + 6))];
      while ( 1 )
      {
        v16 = v37 - v14[2];
        if ( (_QWORD)v37 == v14[2] )
          v16 = *((_QWORD *)&v37 + 1) - v14[3];
        if ( !v16 )
        {
          v14[4] = v24;
          goto LABEL_6;
        }
        if ( v14 == v4 )
          break;
        v14 = (_QWORD *)v14[1];
      }
      v15 = v14;
    }
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Check_max_size(a1);
    v27 = (LPCWSTR *)((char *)a1 + 8);
    v28 = 0LL;
    v17 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
    v28 = v17;
    *(_OWORD *)(v17 + 16) = v37;
    *(_QWORD *)(v17 + 32) = v24;
    if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)a1) )
    {
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Rehash_for_1(a1);
      v15 = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find_last<_GUID>(
                          a1,
                          pExceptionObject,
                          v17 + 16,
                          v25);
    }
    v28 = 0LL;
    v3 = (__int64 *)v15[1];
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v17 = v15;
    *(_QWORD *)(v17 + 8) = v3;
    *v3 = v17;
    v15[1] = v17;
    v18 = 2 * (v25 & *((_QWORD *)a1 + 6));
    v19 = *((_QWORD *)a1 + 3);
    v4 = *(_QWORD **)(v19 + 16 * (v25 & *((_QWORD *)a1 + 6)));
    if ( v4 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v19 + 16 * (v25 & *((_QWORD *)a1 + 6))) = v17;
      goto LABEL_30;
    }
    if ( v4 == v15 )
    {
      *(_QWORD *)(v19 + 16 * (v25 & *((_QWORD *)a1 + 6))) = v17;
    }
    else if ( *(__int64 **)(v19 + 16 * (v25 & *((_QWORD *)a1 + 6)) + 8) == v3 )
    {
LABEL_30:
      *(_QWORD *)(v19 + 8 * v18 + 8) = v17;
    }
  }
  if ( v5 )
    std::_Deallocate<16>(v5, v30 - v5);
LABEL_36:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
}
