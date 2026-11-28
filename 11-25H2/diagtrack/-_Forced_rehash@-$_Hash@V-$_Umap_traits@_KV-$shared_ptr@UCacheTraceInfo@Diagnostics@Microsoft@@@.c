/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1802A9F00
 * Callers:
 *     ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1802A8268 (--$emplace@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1802A8A44 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // r10
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v27; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v27) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v27) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)(a1 + 24),
    2 * v6,
    v4);
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v7 = **(_QWORD ***)(a1 + 8);
  v8 = v7;
  while ( v7 != (_QWORD *)v4 )
  {
    v8 = (_QWORD *)*v8;
    v9 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
           a1,
           (__int64)(v7 + 2));
    v10 = *(_QWORD *)(a1 + 24);
    v11 = 2 * (*(_QWORD *)(a1 + 48) & v9);
    if ( *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9)) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9)) = v7;
LABEL_7:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v7;
      goto LABEL_15;
    }
    v12 = *(_QWORD **)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9) + 8);
    v13 = v7[2];
    if ( v13 == v12[2] )
    {
      v14 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 != v7 )
      {
        v15 = (_QWORD *)v7[1];
        *v15 = v8;
        v16 = (_QWORD *)v8[1];
        *v16 = v14;
        v17 = (_QWORD *)v14[1];
        *v17 = v7;
        v14[1] = v16;
        v8[1] = v15;
        v7[1] = v17;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v18 = v12 + 1;
      if ( *(_QWORD **)(v10 + 8 * v11) == v12 )
        break;
      v12 = (_QWORD *)*v18;
      if ( v13 == *(_QWORD *)(*v18 + 16LL) )
      {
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
        goto LABEL_15;
      }
    }
    v23 = (_QWORD *)v7[1];
    *v23 = v8;
    v24 = (_QWORD *)v8[1];
    *v24 = v12;
    v25 = (_QWORD *)*v18;
    *v25 = v7;
    *v18 = v24;
    v8[1] = v23;
    v7[1] = v25;
    *(_QWORD *)(v10 + 8 * v11) = v7;
LABEL_15:
    v7 = v8;
  }
  v27 = 0LL;
  return std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Clear_guard::~_Clear_guard(&v27);
}
