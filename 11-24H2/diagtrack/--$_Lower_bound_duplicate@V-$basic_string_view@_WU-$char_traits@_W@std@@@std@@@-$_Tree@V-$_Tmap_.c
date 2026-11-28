/*
 * XREFs of ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800EB9EC
 * Callers:
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EB810 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802D7EFC (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_1802D7EFC.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int128 v3; // xmm2
  unsigned __int64 v4; // r10
  char v5; // cl
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // rbx
  unsigned __int16 v10; // r8

  if ( !*(_BYTE *)(a2 + 25) )
  {
    v3 = *(_OWORD *)(a2 + 32);
    v4 = *(_QWORD *)(a2 + 40);
    v5 = 1;
    v6 = a3[1];
    v7 = v4;
    v8 = (unsigned __int16 *)v3;
    if ( v4 >= v6 )
      v7 = a3[1];
    v9 = *a3 - v3;
    while ( v7 )
    {
      v10 = *(unsigned __int16 *)((char *)v8 + v9);
      if ( v10 != *v8 )
      {
        if ( (v10 < *v8 ? -1 : 1) < 0 )
          return 0;
        return v5;
      }
      --v7;
      ++v8;
    }
    if ( v6 >= v4 )
      return v5;
  }
  return 0;
}
