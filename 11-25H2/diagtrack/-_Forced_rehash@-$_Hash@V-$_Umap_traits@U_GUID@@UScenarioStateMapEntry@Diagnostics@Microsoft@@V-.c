/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180143444
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x18012C0A8 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084CE8 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_180084CE8.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 *v7; // rcx
  unsigned __int64 result; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // r14
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  _QWORD *v15; // rdx
  unsigned __int64 *v16; // r10
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  result = v6 - 1;
  a1[7] = v6;
  a1[6] = v6 - 1;
  v9 = *(_QWORD **)a1[1];
  v10 = v9;
  while ( v9 != (_QWORD *)v4 )
  {
    v10 = (_QWORD *)*v10;
    v11 = v9 + 2;
    result = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)v7, v9 + 2);
    v12 = a1[3];
    v13 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(v12 + 16 * (a1[6] & result)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & result)) = v9;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v9;
      goto LABEL_19;
    }
    result = *(_QWORD *)(v12 + 16 * (a1[6] & result) + 8);
    v7 = (unsigned __int64 *)(*v11 - *(_QWORD *)(result + 16));
    if ( *v11 == *(_QWORD *)(result + 16) )
      v7 = (unsigned __int64 *)(v9[3] - *(_QWORD *)(result + 24));
    if ( !v7 )
    {
      v14 = *(_QWORD *)result;
      if ( *(_QWORD **)result != v9 )
      {
        v15 = (_QWORD *)v9[1];
        *v15 = v10;
        v7 = (unsigned __int64 *)v10[1];
        *v7 = v14;
        result = *(_QWORD *)(v14 + 8);
        *(_QWORD *)result = v9;
        *(_QWORD *)(v14 + 8) = v7;
        v10[1] = v15;
        v9[1] = result;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v16 = (unsigned __int64 *)(result + 8);
      if ( *(_QWORD *)(v12 + 8 * v13) == result )
        break;
      result = *v16;
      v17 = *v11 - *(_QWORD *)(*v16 + 16);
      if ( *v11 == *(_QWORD *)(*v16 + 16) )
        v17 = v9[3] - *(_QWORD *)(result + 24);
      if ( !v17 )
      {
        v18 = *(_QWORD *)result;
        v19 = (_QWORD *)v9[1];
        *v19 = v10;
        v7 = (unsigned __int64 *)v10[1];
        *v7 = v18;
        result = *(_QWORD *)(v18 + 8);
        *(_QWORD *)result = v9;
        *(_QWORD *)(v18 + 8) = v7;
        v10[1] = v19;
        v9[1] = result;
        goto LABEL_19;
      }
    }
    v20 = (_QWORD *)v9[1];
    *v20 = v10;
    v7 = (unsigned __int64 *)v10[1];
    *v7 = result;
    result = *v16;
    *(_QWORD *)result = v9;
    *v16 = (unsigned __int64)v7;
    v10[1] = v20;
    v9[1] = result;
    *(_QWORD *)(v12 + 8 * v13) = v9;
LABEL_19:
    v9 = v10;
  }
  return result;
}
