/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x18012DF48
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18007D7BC (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180082A34 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18008359C (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A5DD0 (--$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectC.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AC428 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AC660 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 *v7; // rcx
  unsigned __int64 result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r8
  __int16 v13; // dx
  unsigned __int64 *v14; // r10
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r8
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r10
  _QWORD *v19; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)(a1 + 24),
    2 * v6,
    v4);
  result = v6 - 1;
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v9 = **(_QWORD ***)(a1 + 8);
  v10 = v9;
  while ( v9 != (_QWORD *)v4 )
  {
    v10 = (_QWORD *)*v10;
    result = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
               (__int64)v7,
               (__int16 *)v9 + 8);
    v11 = *(_QWORD *)(a1 + 24);
    v12 = 2 * (*(_QWORD *)(a1 + 48) & result);
    if ( *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & result)) == v4 )
    {
      *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & result)) = v9;
LABEL_6:
      *(_QWORD *)(v11 + 8 * v12 + 8) = v9;
      goto LABEL_7;
    }
    result = *(_QWORD *)(v11 + 16 * (*(_QWORD *)(a1 + 48) & result) + 8);
    v13 = *((_WORD *)v9 + 8);
    if ( v13 == *(_WORD *)(result + 16) )
    {
      v7 = *(unsigned __int64 **)(result + 24);
      if ( (unsigned __int64 *)v9[3] == v7 )
      {
        v18 = *(_QWORD *)result;
        if ( *(_QWORD **)result != v9 )
        {
          v19 = (_QWORD *)v9[1];
          *v19 = v10;
          v7 = (unsigned __int64 *)v10[1];
          *v7 = v18;
          result = *(_QWORD *)(v18 + 8);
          *(_QWORD *)result = v9;
          *(_QWORD *)(v18 + 8) = v7;
          v10[1] = v19;
          v9[1] = result;
        }
        goto LABEL_6;
      }
    }
    do
    {
      v14 = (unsigned __int64 *)(result + 8);
      if ( *(_QWORD *)(v11 + 8 * v12) == result )
      {
        v15 = (_QWORD *)v9[1];
        *v15 = v10;
        v7 = (unsigned __int64 *)v10[1];
        *v7 = result;
        result = *v14;
        *(_QWORD *)result = v9;
        *v14 = (unsigned __int64)v7;
        v10[1] = v15;
        v9[1] = result;
        *(_QWORD *)(v11 + 8 * v12) = v9;
        goto LABEL_7;
      }
      result = *v14;
    }
    while ( v13 != *(_WORD *)(*v14 + 16) || v9[3] != *(_QWORD *)(result + 24) );
    v16 = *(_QWORD *)result;
    v17 = (_QWORD *)v9[1];
    *v17 = v10;
    v7 = (unsigned __int64 *)v10[1];
    *v7 = v16;
    result = *(_QWORD *)(v16 + 8);
    *(_QWORD *)result = v9;
    *(_QWORD *)(v16 + 8) = v7;
    v10[1] = v17;
    v9[1] = result;
LABEL_7:
    v9 = v10;
  }
  return result;
}
