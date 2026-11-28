/*
 * XREFs of ??$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x1800F0840
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1802AFCC8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x1800AC69C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBAXXZ @ 0x1800F0E34 (-_Check_max_size@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1801501C0 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180166814 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry>::_Insert_or_assign<_GUID const &,Microsoft::Diagnostics::ScenarioStateMapEntry>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rsi
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v14; // rbx
  __int64 *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // r8
  _QWORD v19[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v20, &v21);
  v8 = a1[3];
  v9 = *(_QWORD **)(v8 + 16 * (a1[6] & v20) + 8);
  v10 = (_QWORD *)a1[1];
  if ( v9 != v10 )
  {
    v11 = *(_QWORD **)(v8 + 16 * (a1[6] & v20));
    while ( 1 )
    {
      v12 = *(_QWORD *)a3 - v9[2];
      if ( *(_QWORD *)a3 == v9[2] )
        v12 = *(_QWORD *)(a3 + 8) - v9[3];
      if ( !v12 )
      {
        v9[4] = *a4;
        *(_QWORD *)a2 = v9;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      if ( v9 == v11 )
        break;
      v9 = (_QWORD *)v9[1];
    }
    v10 = v9;
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Check_max_size(a1);
  v19[0] = a1 + 1;
  v14 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  v19[1] = v14;
  *(_OWORD *)(v14 + 16) = *(_OWORD *)a3;
  *(_QWORD *)(v14 + 32) = *a4;
  if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)a1) )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Rehash_for_1(a1);
    v10 = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find_last<_GUID>(
                        a1,
                        v19,
                        v14 + 16,
                        v20);
  }
  v15 = (__int64 *)v10[1];
  ++a1[2];
  *(_QWORD *)v14 = v10;
  *(_QWORD *)(v14 + 8) = v15;
  *v15 = v14;
  v10[1] = v14;
  v16 = 2 * (v20 & a1[6]);
  v17 = a1[3];
  v18 = *(_QWORD **)(v17 + 16 * (v20 & a1[6]));
  if ( v18 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v17 + 16 * (v20 & a1[6])) = v14;
  }
  else
  {
    if ( v18 == v10 )
    {
      *(_QWORD *)(v17 + 16 * (v20 & a1[6])) = v14;
      goto LABEL_9;
    }
    if ( *(__int64 **)(v17 + 16 * (v20 & a1[6]) + 8) != v15 )
      goto LABEL_9;
  }
  *(_QWORD *)(v17 + 8 * v16 + 8) = v14;
LABEL_9:
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
