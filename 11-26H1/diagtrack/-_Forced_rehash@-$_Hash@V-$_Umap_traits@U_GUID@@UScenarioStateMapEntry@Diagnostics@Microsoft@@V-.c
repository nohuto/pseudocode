/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180166840
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180166814 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800EFBF8 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800EFBF8.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // r14
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r10
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  unsigned __int64 v27; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(v27) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = *(_QWORD *)(a1 + 8);
  LODWORD(v27) = 0;
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>>>>>::_Assign_grow(
    (unsigned __int64 **)(a1 + 24),
    2 * v6,
    v4);
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v7 = **(_QWORD ***)(a1 + 8);
  v8 = v7;
  while ( v7 != (_QWORD *)v4 )
  {
    v8 = (_QWORD *)*v8;
    v9 = v7 + 2;
    v28 = 0LL;
    v27 = 0LL;
    SpookyHash::Hash128((char *)v7 + 16, 0x10uLL, &v27, &v28);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = 2 * (*(_QWORD *)(a1 + 48) & v27);
    if ( *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v27)) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v27)) = v7;
LABEL_6:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v7;
      goto LABEL_7;
    }
    v12 = *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v27) + 8);
    v13 = *v9 - v12[2];
    if ( *v9 == v12[2] )
      v13 = v7[3] - v12[3];
    if ( !v13 )
    {
      v23 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 != v7 )
      {
        v24 = (_QWORD *)v7[1];
        *v24 = v8;
        v25 = (_QWORD *)v8[1];
        *v25 = v23;
        v26 = (_QWORD *)v23[1];
        *v26 = v7;
        v23[1] = v25;
        v8[1] = v24;
        v7[1] = v26;
      }
      goto LABEL_6;
    }
    do
    {
      v14 = v12 + 1;
      if ( *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v27)) == v12 )
      {
        v15 = (_QWORD *)v7[1];
        *v15 = v8;
        v16 = (_QWORD *)v8[1];
        *v16 = v12;
        v17 = (_QWORD *)*v14;
        *v17 = v7;
        *v14 = v16;
        v8[1] = v15;
        v7[1] = v17;
        *(_QWORD *)(v10 + 8 * v11) = v7;
        goto LABEL_7;
      }
      v12 = (_QWORD *)*v14;
      v18 = *v9 - *(_QWORD *)(*v14 + 16LL);
      if ( *v9 == *(_QWORD *)(*v14 + 16LL) )
        v18 = v7[3] - v12[3];
    }
    while ( v18 );
    v19 = (_QWORD *)*v12;
    v20 = (_QWORD *)v7[1];
    *v20 = v8;
    v21 = (_QWORD *)v8[1];
    *v21 = v19;
    v22 = (_QWORD *)v19[1];
    *v22 = v7;
    v19[1] = v21;
    v8[1] = v20;
    v7[1] = v22;
LABEL_7:
    v7 = v8;
  }
}
