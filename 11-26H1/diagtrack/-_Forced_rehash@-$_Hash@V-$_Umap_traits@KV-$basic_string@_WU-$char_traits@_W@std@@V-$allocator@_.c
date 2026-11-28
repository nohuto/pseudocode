/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x18033F930
 * Callers:
 *     ??$emplace@AEAKAEAPEA_W@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@AEAKAEAPEA_W@Z @ 0x18033A2AC (--$emplace@AEAKAEAPEA_W@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z @ 0x1801DE218 (--R-$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x18033A638 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 *v12; // rax
  int v13; // ecx
  _QWORD *v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 **v18; // r10
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  __int64 **v24; // rcx
  __int64 *v25; // rax
  __int64 v27; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v27) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = *(_QWORD *)(a1 + 8);
  LODWORD(v27) = 0;
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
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
    v9 = std::_Conditionally_enabled_hash<unsigned long,1>::operator()((unsigned __int8 *)v7 + 16);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = 2 * (*(_QWORD *)(a1 + 48) & v9);
    if ( *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9)) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9)) = v7;
LABEL_7:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v7;
      goto LABEL_15;
    }
    v12 = *(__int64 **)(v10 + 16 * (*(_QWORD *)(a1 + 48) & v9) + 8);
    v13 = *((_DWORD *)v7 + 4);
    if ( v13 == *((_DWORD *)v12 + 4) )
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
      v18 = (__int64 **)(v12 + 1);
      if ( *(__int64 **)(v10 + 8 * v11) == v12 )
        break;
      v12 = *v18;
      if ( v13 == *((_DWORD *)*v18 + 4) )
      {
        v19 = *v12;
        v20 = (_QWORD *)v7[1];
        *v20 = v8;
        v21 = (_QWORD *)v8[1];
        *v21 = v19;
        v22 = *(_QWORD **)(v19 + 8);
        *v22 = v7;
        *(_QWORD *)(v19 + 8) = v21;
        v8[1] = v20;
        v7[1] = v22;
        goto LABEL_15;
      }
    }
    v23 = (_QWORD *)v7[1];
    *v23 = v8;
    v24 = (__int64 **)v8[1];
    *v24 = v12;
    v25 = *v18;
    *v25 = (__int64)v7;
    *v18 = (__int64 *)v24;
    v8[1] = v23;
    v7[1] = v25;
    *(_QWORD *)(v10 + 8 * v11) = v7;
LABEL_15:
    v7 = v8;
  }
  v27 = 0LL;
  return std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v27);
}
