/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1801B7D68
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B7EB8 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4C.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180023C8C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180045C0C (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits_ea_180045C0C.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // r13
  _QWORD *v8; // r12
  const unsigned __int8 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 appended; // rax
  __int64 i; // r11
  __int64 v14; // r15
  __int64 v15; // rax
  bool v16; // bl
  const unsigned __int8 *v17; // rax
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // r13
  bool v23; // bl
  _QWORD *v24; // rax
  _QWORD *v26; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]
  __int64 v30; // [rsp+88h] [rbp+48h]
  __int64 v31; // [rsp+90h] [rbp+50h]

  if ( a2 != a3 )
  {
    v6 = a1[3];
    v7 = *(_QWORD **)(a2 + 8);
    v8 = (_QWORD *)a1[1];
    v26 = a1 + 1;
    v27 = v7;
    v28 = a2;
    v9 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2 + 16);
    appended = std::_Fnv1a_append_bytes(v11, v9, 2LL * *(_QWORD *)(v10 + 32));
    v14 = 2 * (a1[6] & appended);
    v30 = *(_QWORD *)(v6 + 16 * (a1[6] & appended));
    v15 = *(_QWORD *)(v6 + 16 * (a1[6] & appended) + 8);
    v31 = v15;
    while ( 1 )
    {
      v16 = i == v15;
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Range_eraser::_Bump_erased(&v26);
      if ( v16 )
        break;
      i = v28;
      v15 = v31;
      if ( v28 == a3 )
      {
        if ( v30 == a2 )
          *(_QWORD *)(v6 + 8 * v14) = v28;
        goto LABEL_14;
      }
    }
    if ( v30 == a2 )
    {
      *(_QWORD *)(v6 + 8 * v14) = v8;
      v7 = v8;
    }
    *(_QWORD *)(v6 + 8 * v14 + 8) = v7;
    for ( i = v28; i != a3; *(_QWORD *)(v6 + 8 * v21 + 8) = v8 )
    {
      v17 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 16);
      v20 = std::_Fnv1a_append_bytes(v19, v17, 2LL * *(_QWORD *)(v18 + 32));
      v21 = 2 * (a1[6] & v20);
      v22 = *(_QWORD *)(v6 + 16 * (a1[6] & v20) + 8);
      while ( 1 )
      {
        v23 = i == v22;
        std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Range_eraser::_Bump_erased(&v26);
        i = v28;
        if ( v23 )
          break;
        if ( v28 == a3 )
        {
          *(_QWORD *)(v6 + 8 * v21) = v28;
          goto LABEL_14;
        }
      }
      *(_QWORD *)(v6 + 8 * v21) = v8;
    }
LABEL_14:
    v24 = v27;
    *v27 = i;
    *(_QWORD *)(i + 8) = v24;
  }
  return a3;
}
