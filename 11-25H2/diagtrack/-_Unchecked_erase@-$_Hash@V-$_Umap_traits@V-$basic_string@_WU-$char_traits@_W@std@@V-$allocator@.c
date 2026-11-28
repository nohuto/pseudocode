/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1802B5150
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802B52BC (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1802B52BC.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802B4DDC (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // r12
  _QWORD *v8; // r15
  __int64 v9; // rbx
  const unsigned __int8 *v10; // rax
  __int64 v11; // rdx
  __int64 appended; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r13
  bool v16; // bl
  _QWORD *v17; // rax
  const unsigned __int8 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // r12
  _QWORD *v22; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  __int64 v26; // [rsp+88h] [rbp+10h]

  if ( a2 != a3 )
  {
    v6 = a1[3];
    v7 = *(_QWORD **)(a2 + 8);
    v8 = (_QWORD *)a1[1];
    v9 = a2;
    v22 = a1 + 1;
    v23 = v7;
    v24 = a2;
    v10 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2 + 16);
    appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v10, 2LL * *(_QWORD *)(v11 + 32));
    v13 = 2 * (a1[6] & appended);
    v14 = *(_QWORD *)(v6 + 16 * (a1[6] & appended) + 8);
    v15 = *(_QWORD *)(v6 + 8 * v13);
    v26 = *(_QWORD *)(v6 + 8 * v13 + 8);
    while ( 1 )
    {
      v16 = v9 == v14;
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::_Range_eraser::_Bump_erased(&v22);
      if ( v16 )
        break;
      v9 = v24;
      v14 = v26;
      if ( v24 == a3 )
      {
        if ( v15 == a2 )
LABEL_6:
          *(_QWORD *)(v6 + 8 * v13) = v9;
        goto LABEL_7;
      }
    }
    if ( v15 == a2 )
    {
      *(_QWORD *)(v6 + 8 * v13) = v8;
      v7 = v8;
    }
    for ( *(_QWORD *)(v6 + 8 * v13 + 8) = v7; ; *(_QWORD *)(v6 + 8 * v13 + 8) = v8 )
    {
      v9 = v24;
      if ( v24 == a3 )
        break;
      v19 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v24 + 16);
      v20 = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v19, 2LL * *(_QWORD *)(v9 + 32));
      v13 = 2 * (a1[6] & v20);
      v21 = *(_QWORD *)(v6 + 16 * (a1[6] & v20) + 8);
      while ( 1 )
      {
        std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::_Range_eraser::_Bump_erased(&v22);
        if ( v9 == v21 )
          break;
        v9 = v24;
        if ( v24 == a3 )
          goto LABEL_6;
      }
      *(_QWORD *)(v6 + 8 * v13) = v8;
    }
LABEL_7:
    v17 = v23;
    *v23 = v9;
    *(_QWORD *)(v9 + 8) = v17;
  }
  return a3;
}
