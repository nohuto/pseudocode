/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x18018439C
 * Callers:
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18005778C (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z @ 0x1801DE218 (--R-$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // ecx
  __int64 *v13; // r10
  _QWORD *v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // r10
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (unsigned __int64 **)(a1 + 24),
    2 * v6,
    v4);
  result = v6 - 1;
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v8 = **(_QWORD ***)(a1 + 8);
  v9 = v8;
  while ( v8 != (_QWORD *)v4 )
  {
    v9 = (_QWORD *)*v9;
    result = std::_Conditionally_enabled_hash<unsigned long,1>::operator()((unsigned __int8 *)v8 + 16);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = 2 * (*(_QWORD *)(a1 + 48) & result);
    if ( *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & result)) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & result)) = v8;
LABEL_6:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v8;
      goto LABEL_7;
    }
    result = *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & result) + 8);
    v12 = *((_DWORD *)v8 + 4);
    if ( v12 == *(_DWORD *)(result + 16) )
    {
      v16 = *(_QWORD *)result;
      if ( *(_QWORD **)result != v8 )
      {
        v17 = (_QWORD *)v8[1];
        *v17 = v9;
        v18 = (_QWORD *)v9[1];
        *v18 = v16;
        result = *(_QWORD *)(v16 + 8);
        *(_QWORD *)result = v8;
        *(_QWORD *)(v16 + 8) = v18;
        v9[1] = v17;
        v8[1] = result;
      }
      goto LABEL_6;
    }
    do
    {
      v13 = (__int64 *)(result + 8);
      if ( *(_QWORD *)(v10 + 8 * v11) == result )
      {
        v14 = (_QWORD *)v8[1];
        *v14 = v9;
        v15 = (__int64 *)v9[1];
        *v15 = result;
        result = *v13;
        *(_QWORD *)result = v8;
        *v13 = (__int64)v15;
        v9[1] = v14;
        v8[1] = result;
        *(_QWORD *)(v10 + 8 * v11) = v8;
        goto LABEL_7;
      }
      result = *v13;
    }
    while ( v12 != *(_DWORD *)(*v13 + 16) );
    v19 = *(_QWORD *)result;
    v20 = (_QWORD *)v8[1];
    *v20 = v9;
    v21 = (_QWORD *)v9[1];
    *v21 = v19;
    result = *(_QWORD *)(v19 + 8);
    *(_QWORD *)result = v8;
    *(_QWORD *)(v19 + 8) = v21;
    v9[1] = v20;
    v8[1] = result;
LABEL_7:
    v8 = v9;
  }
  return result;
}
