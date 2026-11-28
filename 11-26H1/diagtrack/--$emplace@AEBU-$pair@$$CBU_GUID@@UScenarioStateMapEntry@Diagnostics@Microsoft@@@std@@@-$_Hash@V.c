/*
 * XREFs of ??$emplace@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@1@@Z @ 0x1800F0CB8
 * Callers:
 *     ??$?0V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA@AEBV01@AEBV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x1800F0C0C (--$-0V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x1800AC69C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBAXXZ @ 0x1800F0E34 (-_Check_max_size@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1801501C0 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180166814 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::emplace<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry> const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r8
  _QWORD v17[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v18, &v19);
  v6 = a1[3];
  v7 = *(_QWORD **)(v6 + 16 * (a1[6] & v18) + 8);
  v8 = (_QWORD *)a1[1];
  if ( v7 != v8 )
  {
    v9 = *(_QWORD **)(v6 + 16 * (a1[6] & v18));
    while ( 1 )
    {
      v10 = *(_QWORD *)a3 - v7[2];
      if ( *(_QWORD *)a3 == v7[2] )
        v10 = *(_QWORD *)(a3 + 8) - v7[3];
      if ( !v10 )
      {
        *(_QWORD *)a2 = v7;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      if ( v7 == v9 )
        break;
      v7 = (_QWORD *)v7[1];
    }
    v8 = v7;
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Check_max_size(a1);
  v17[0] = a1 + 1;
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  v17[1] = v12;
  *(_OWORD *)(v12 + 16) = *(_OWORD *)a3;
  *(_QWORD *)(v12 + 32) = *(_QWORD *)(a3 + 16);
  if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)a1) )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Rehash_for_1(a1);
    v8 = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find_last<_GUID>(
                       a1,
                       v17,
                       v12 + 16,
                       v18);
  }
  v13 = (__int64 *)v8[1];
  ++a1[2];
  *(_QWORD *)v12 = v8;
  *(_QWORD *)(v12 + 8) = v13;
  *v13 = v12;
  v8[1] = v12;
  v14 = 2 * (v18 & a1[6]);
  v15 = a1[3];
  v16 = *(_QWORD **)(v15 + 16 * (v18 & a1[6]));
  if ( v16 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v15 + 16 * (v18 & a1[6])) = v12;
  }
  else
  {
    if ( v16 == v8 )
    {
      *(_QWORD *)(v15 + 16 * (v18 & a1[6])) = v12;
      goto LABEL_9;
    }
    if ( *(__int64 **)(v15 + 16 * (v18 & a1[6]) + 8) != v13 )
      goto LABEL_9;
  }
  *(_QWORD *)(v15 + 8 * v14 + 8) = v12;
LABEL_9:
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
