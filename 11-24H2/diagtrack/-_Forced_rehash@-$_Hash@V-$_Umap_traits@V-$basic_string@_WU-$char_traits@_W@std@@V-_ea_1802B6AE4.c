/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802B6AE4
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1802B6CF0 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_1802B6CF0.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B60 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802B58E4 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::_Forced_rehash(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 *v5; // r15
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  const unsigned __int8 *v10; // rax
  __int64 v11; // r12
  __int64 appended; // rax
  __int64 v13; // rbp
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // r10
  _WORD *v17; // r8
  _QWORD *v18; // r10
  _QWORD *v19; // r15
  _QWORD *v20; // r8
  __int64 v21; // rax
  __int64 v22; // r10
  _WORD *v23; // r8
  __int64 v24; // r8
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  _QWORD *v34; // rax
  __int64 v36; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v36) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v36) = 0;
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)a1 + 3,
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v8 = *(_QWORD **)a1[1];
  v9 = v8;
  while ( v8 != (_QWORD *)v4 )
  {
    v9 = (_QWORD *)*v9;
    v10 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v8 + 2));
    v11 = v8[4];
    appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v10, 2 * v11);
    v13 = *v5;
    v14 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & appended)) = v8;
LABEL_16:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v8;
      goto LABEL_17;
    }
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(v13 + 16 * (a1[6] & appended) + 8) + 16LL);
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v8 + 2));
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v15, v11, v17, *(_QWORD *)(v16 + 32)) )
    {
      v31 = (_QWORD *)*v18;
      if ( (_QWORD *)*v18 != v8 )
      {
        v32 = (_QWORD *)v8[1];
        *v32 = v9;
        v33 = (_QWORD *)v9[1];
        *v33 = v31;
        v34 = (_QWORD *)v31[1];
        *v34 = v8;
        v31[1] = v33;
        v9[1] = v32;
        v8[1] = v34;
      }
      goto LABEL_16;
    }
    v19 = v18;
    while ( 1 )
    {
      v20 = v18 + 1;
      if ( *(_QWORD **)(v13 + 8 * v14) == v19 )
        break;
      v19 = (_QWORD *)*v20;
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*v20 + 16LL);
      v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v8 + 2));
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v21, v11, v23, *(_QWORD *)(v22 + 32)) )
      {
        v24 = *v18;
        v25 = (_QWORD *)v8[1];
        *v25 = v9;
        v26 = (_QWORD *)v9[1];
        *v26 = v24;
        v27 = *(_QWORD **)(v24 + 8);
        *v27 = v8;
        *(_QWORD *)(v24 + 8) = v26;
        v9[1] = v25;
        v8[1] = v27;
        goto LABEL_13;
      }
    }
    v28 = (_QWORD *)v8[1];
    *v28 = v9;
    v29 = (_QWORD *)v9[1];
    *v29 = v18;
    v30 = (_QWORD *)*v20;
    *v30 = v8;
    *v20 = v29;
    v9[1] = v28;
    v8[1] = v30;
    *(_QWORD *)(v13 + 8 * v14) = v8;
LABEL_13:
    v5 = a1 + 3;
LABEL_17:
    v8 = v9;
  }
  v36 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::_Clear_guard::~_Clear_guard(&v36);
}
