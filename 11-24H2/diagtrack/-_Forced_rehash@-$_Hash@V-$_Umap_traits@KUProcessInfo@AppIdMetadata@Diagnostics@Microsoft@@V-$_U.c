/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1800858E8
 * Callers:
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18017D020 (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     ??$?RK@?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180070EA4 (--$-RK@-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 i; // r10
  unsigned int *v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  _QWORD *v16; // rdx
  __int64 *v17; // rdi
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx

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
  *(_QWORD *)(a1 + 56) = v6;
  result = v6 - 1;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  for ( i = **(_QWORD **)(a1 + 8); i != v4; i = v12 )
  {
    result = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()<unsigned long>(
               v7,
               i + 16);
    v13 = *(_QWORD *)(a1 + 24);
    v14 = 2 * (*(_QWORD *)(a1 + 48) & result);
    if ( *(_QWORD *)(v13 + 16 * (*(_QWORD *)(a1 + 48) & result)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (*(_QWORD *)(a1 + 48) & result)) = v11;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v11;
      continue;
    }
    result = *(_QWORD *)(v13 + 16 * (*(_QWORD *)(a1 + 48) & result) + 8);
    v7 = *v10;
    if ( (_DWORD)v7 == *(_DWORD *)(result + 16) )
    {
      v15 = *(_QWORD *)result;
      if ( *(_QWORD *)result != v11 )
      {
        v16 = *(_QWORD **)(v11 + 8);
        *v16 = v12;
        v7 = *(_QWORD *)(v12 + 8);
        *(_QWORD *)v7 = v15;
        result = *(_QWORD *)(v15 + 8);
        *(_QWORD *)result = v11;
        *(_QWORD *)(v15 + 8) = v7;
        *(_QWORD *)(v12 + 8) = v16;
        *(_QWORD *)(v11 + 8) = result;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v17 = (__int64 *)(result + 8);
      if ( *(_QWORD *)(v13 + 8 * v14) == result )
        break;
      result = *v17;
      if ( (_DWORD)v7 == *(_DWORD *)(*v17 + 16) )
      {
        v18 = *(_QWORD *)result;
        v19 = *(_QWORD **)(v11 + 8);
        *v19 = v12;
        v7 = *(_QWORD *)(v12 + 8);
        *(_QWORD *)v7 = v18;
        result = *(_QWORD *)(v18 + 8);
        *(_QWORD *)result = v11;
        *(_QWORD *)(v18 + 8) = v7;
        *(_QWORD *)(v12 + 8) = v19;
        *(_QWORD *)(v11 + 8) = result;
        goto LABEL_15;
      }
    }
    v20 = *(_QWORD **)(v11 + 8);
    *v20 = v12;
    v7 = *(_QWORD *)(v12 + 8);
    *(_QWORD *)v7 = result;
    result = *v17;
    *(_QWORD *)result = v11;
    *v17 = v7;
    *(_QWORD *)(v12 + 8) = v20;
    *(_QWORD *)(v11 + 8) = result;
    *(_QWORD *)(v13 + 8 * v14) = v11;
LABEL_15:
    ;
  }
  return result;
}
