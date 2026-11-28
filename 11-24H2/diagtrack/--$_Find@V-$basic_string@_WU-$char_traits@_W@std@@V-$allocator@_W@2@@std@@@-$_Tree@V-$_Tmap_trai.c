/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071FF4
 * Callers:
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180071B80 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180149960 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::_Find<std::wstring>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r9
  unsigned __int64 *v3; // r11
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // r8
  unsigned __int16 *v12; // r10
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 *v20; // r11
  __int64 v21; // rax
  unsigned __int16 v22; // cx

  v2 = *(_QWORD **)a1;
  v3 = (unsigned __int64 *)(a2 + 16);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = *(_QWORD *)(v6 + 48);
    v8 = *v3;
    if ( *v3 >= v7 )
      v8 = *(_QWORD *)(v6 + 48);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9 + 32);
    v13 = v10 - (_QWORD)v12;
    while ( 1 )
    {
      if ( !v8 )
      {
        if ( v7 >= *v3 )
          goto LABEL_9;
        goto LABEL_11;
      }
      v14 = *(unsigned __int16 *)((char *)v12 + v13);
      if ( v14 != *v12 )
        break;
      --v8;
      ++v12;
    }
    if ( (v14 < *v12 ? -1 : 1) >= 0 )
    {
LABEL_9:
      v2 = v11;
      v6 = *v11;
      continue;
    }
LABEL_11:
    v6 = v11[2];
  }
  if ( !*((_BYTE *)v2 + 25) )
  {
    v15 = v2[6];
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2 + 4);
    v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    v21 = v16 - (_QWORD)v17;
    while ( v18 )
    {
      v22 = *(unsigned __int16 *)((char *)v17 + v21);
      if ( v22 != *v17 )
      {
        if ( (v22 < *v17 ? -1 : 1) < 0 )
          return *(_QWORD *)a1;
        return v19;
      }
      --v18;
      ++v17;
    }
    if ( *v20 >= v15 )
      return v19;
  }
  return *(_QWORD *)a1;
}
