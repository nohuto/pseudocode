/*
 * XREFs of ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7200
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x1800CA2C4 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C8118 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7140 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180304060 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x1800023A0 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@2@_K@Z @ 0x180143E50 (-_Erase_bucket@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObj.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801540D0 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@QEAU32@@Z @ 0x180154860 (-_Unchecked_erase@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@CaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180154B68 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@CaseInsensitiveHashPredic.c)
 *     ??$_Find_last@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x180154BF4 (--$_Find_last@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Hash@V-$_Umap.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Eqrange@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801DCBCC (--$_Eqrange@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tr_ea_1801DCBCC.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18025A5B0 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r13
  __m128i v13; // xmm6
  __m128i v14; // xmm7
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // r13
  _QWORD *v21; // rdx
  __int64 *v22; // rdx
  __int64 v23; // r15
  _DWORD *v24; // rax
  char v25; // bl
  _QWORD *v26; // rax
  const WCHAR *v27; // rdx
  unsigned __int32 v28; // eax
  const WCHAR *v29; // rdx
  unsigned __int32 v30; // eax
  wchar_t **v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *appended; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  wchar_t *v43; // rdx
  const WCHAR *v44; // rcx
  const char *v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __m128i v50; // [rsp+50h] [rbp-5D8h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-5C8h] BYREF
  const void *v52; // [rsp+70h] [rbp-5B8h] BYREF
  __int16 v53; // [rsp+78h] [rbp-5B0h]
  HKEY v54; // [rsp+80h] [rbp-5A8h] BYREF
  __int64 v55[2]; // [rsp+88h] [rbp-5A0h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+98h] [rbp-590h] BYREF
  __int128 v57; // [rsp+A8h] [rbp-580h]
  LPCWSTR lpValueName[4]; // [rsp+B8h] [rbp-570h] BYREF
  WCHAR v59[16]; // [rsp+D8h] [rbp-550h] BYREF
  LPCWSTR lpFileName[7]; // [rsp+F8h] [rbp-530h] BYREF
  _BYTE v61[1128]; // [rsp+130h] [rbp-4F8h] BYREF
  __m128i v62[3]; // [rsp+598h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
  {
    v52 = *(const void **)a2;
    v53 = 2 * *(_WORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v7,
      (__int64)&unk_18040A6C1,
      v8,
      v9,
      (__int64)&v52);
  }
  *(_OWORD *)lpSubKey = 0LL;
  v57 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(lpSubKey, *(const void **)a2, *(_QWORD *)(a2 + 8));
  v10 = *(_QWORD *)(a2 + 8);
  v11 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, v10, 0LL, 0x2Eu);
  v12 = v11;
  if ( v11 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v11 >= v10 - 1 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    {
      v50.m128i_i64[0] = *(_QWORD *)a2;
      v50.m128i_i16[4] = 2 * v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v46,
        (__int64)&unk_18040A681,
        v47,
        v48,
        (__int64)&v50);
    }
    return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  }
  std::wstring_view::substr((__int64 *)a2, hKey, 0LL, v11);
  v52 = (const void *)(v12 + 1);
  std::wstring_view::substr((__int64 *)a2, &v50, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v13 = v50;
  v14 = *(__m128i *)hKey;
  if ( !Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid((__m128i *)hKey, &v50) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      {
        v52 = (const void *)v13.m128i_i64[0];
        v53 = 2 * _mm_srli_si128(v13, 8).m128i_u16[0];
        hKey[0] = (HKEY)v14.m128i_i64[0];
        LOWORD(hKey[1]) = 2 * _mm_srli_si128(v14, 8).m128i_u16[0];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v15,
          (__int64)&unk_18040A705,
          v16,
          v17,
          (__int64 *)hKey,
          (__int64 *)&v52);
      }
    }
    return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v50, (__int64)(a1 + 79));
  v20 = Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate::operator()<std::wstring>(v19, lpSubKey);
  v21 = (_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Find_last<std::wstring>(
                    a1 + 99,
                    hKey,
                    (__int64)lpSubKey,
                    v20)[1];
  if ( v21 )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase_bucket(
      (__int64)(a1 + 99),
      v21,
      v20 & a1[105]);
    std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::_Unchecked_erase(
      (__int64)(a1 + 100),
      v22);
    v23 = 1LL;
  }
  else
  {
    v23 = 0LL;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v50);
  if ( v23
    && std::_Traits_find<std::char_traits<wchar_t>>(
         *(_QWORD *)a2,
         v10,
         0LL,
         (__int64)L"P-",
         _mm_srli_si128(*(__m128i *)&off_1803AA4B0, 8).m128i_u64[0]) != -1 )
  {
    hKey[0] = (HKEY)L"SettingsManager_TenantEndpointUnregistered_0";
    hKey[1] = (HKEY)std::_WChar_traits<wchar_t>::length((__int64)L"SettingsManager_TenantEndpointUnregistered_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v61,
      (__int64)hKey,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    hKey[0] = (HKEY)L"Endpoint";
    hKey[1] = (HKEY)std::_WChar_traits<wchar_t>::length((__int64)L"Endpoint");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v61,
      (__int128 *)v62[0].m128i_i8,
      (__m128i *)hKey,
      (__int128 *)a2);
    LODWORD(hKey[0]) = a4;
    v50.m128i_i64[0] = (__int64)L"Reason";
    v50.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Reason");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v61, v62, &v50, hKey);
    v50 = 0LL;
    v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            hKey,
            (__int64)&v50);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v61,
      *v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v61);
  }
  v25 = a3;
  if ( !a3 )
  {
    v26 = std::wstring_view::substr((__int64 *)a2, &v50, (unsigned __int64)v52, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring((__int64)lpValueName, v26);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v52, (__int64)(a1 + 29));
    v50 = *(__m128i *)std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Eqrange<std::wstring>(
                        a1 + 7,
                        v55,
                        (const wchar_t *)lpValueName);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Erase(
      a1 + 7,
      &v50);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v52);
    hKey[0] = 0LL;
    v50 = *(__m128i *)&off_180390C98;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v50.m128i_i8,
                hKey,
                0LL,
                0xF003Fu,
                0) >= 0
      && hKey[0] )
    {
      v27 = (const WCHAR *)lpValueName;
      if ( lpValueName[3] > (LPCWSTR)7 )
        v27 = lpValueName[0];
      v28 = RegDeleteValueW(hKey[0], v27);
      if ( (v28 & 0xFFFFFFFD) != 0 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xF95,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)v28);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
    v25 = a3;
  }
  v54 = 0LL;
  v50 = *(__m128i *)&off_180390F10;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v50.m128i_i8,
              &v54,
              0LL,
              0xF003Fu,
              0) >= 0
    && v54 )
  {
    v29 = (const WCHAR *)lpSubKey;
    if ( *((_QWORD *)&v57 + 1) > 7uLL )
      v29 = lpSubKey[0];
    v30 = RegDeleteKeyW(v54, v29);
    if ( (v30 & 0xFFFFFFFD) != 0 )
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0xFA2,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)v30);
  }
  v31 = &off_180390C38;
  if ( !v25 )
    v31 = &off_180390C28;
  std::wstring::wstring((__int64)v59, v31);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v59, 1, 0LL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpFileName);
  v50 = *(__m128i *)std::wstring::operator std::wstring_view(v59, v55);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (__int16 *)lpFileName,
               (__int128 *)v50.m128i_i8,
               v32,
               v33);
  v37 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v35, v36);
  v50 = *(__m128i *)a2;
  v40 = Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int128 *)v50.m128i_i8, v38, v39);
  v43 = L".xml";
  if ( !v25 )
    v43 = L".json";
  Microsoft::Diagnostics::WideStringStream::operator<<(v40, v43, v41, v42);
  v44 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v44 = lpFileName[0];
  if ( !DeleteFileW(v44) && GetLastError() != 2 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xFAE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v45);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)v59);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v54);
  return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
}
