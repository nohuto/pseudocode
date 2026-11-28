/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1801A9994
 * Callers:
 *     ??$emplace@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1802A4F2C (--$emplace@U-$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z @ 0x1801DE218 (--R-$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::_Forced_rehash(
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
  __int64 v13; // r10
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 *v16; // r10
  __int64 v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  __int64 *v21; // rcx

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
LABEL_7:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v8;
      goto LABEL_15;
    }
    result = *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & result) + 8);
    v12 = *((_DWORD *)v8 + 4);
    if ( v12 == *(_DWORD *)(result + 16) )
    {
      v13 = *(_QWORD *)result;
      if ( *(_QWORD **)result != v8 )
      {
        v14 = (_QWORD *)v8[1];
        *v14 = v9;
        v15 = (_QWORD *)v9[1];
        *v15 = v13;
        result = *(_QWORD *)(v13 + 8);
        *(_QWORD *)result = v8;
        *(_QWORD *)(v13 + 8) = v15;
        v9[1] = v14;
        v8[1] = result;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v16 = (__int64 *)(result + 8);
      if ( *(_QWORD *)(v10 + 8 * v11) == result )
        break;
      result = *v16;
      if ( v12 == *(_DWORD *)(*v16 + 16) )
      {
        v17 = *(_QWORD *)result;
        v18 = (_QWORD *)v8[1];
        *v18 = v9;
        v19 = (_QWORD *)v9[1];
        *v19 = v17;
        result = *(_QWORD *)(v17 + 8);
        *(_QWORD *)result = v8;
        *(_QWORD *)(v17 + 8) = v19;
        v9[1] = v18;
        v8[1] = result;
        goto LABEL_15;
      }
    }
    v20 = (_QWORD *)v8[1];
    *v20 = v9;
    v21 = (__int64 *)v9[1];
    *v21 = result;
    result = *v16;
    *(_QWORD *)result = v8;
    *v16 = (__int64)v21;
    v9[1] = v20;
    v8[1] = result;
    *(_QWORD *)(v10 + 8 * v11) = v8;
LABEL_15:
    v8 = v9;
  }
  return result;
}
