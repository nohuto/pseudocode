/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800EBA58
 * Callers:
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EB810 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802D7C98 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_1802D7C98.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802D7EFC (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_ea_1802D7EFC.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Find_lower_bound<std::wstring_view>(
        __int64 **a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // rcx
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  unsigned __int16 *v11; // rax
  __int64 v12; // rdi
  unsigned __int16 v13; // r9

  v4 = (__int64 *)(*a1)[1];
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v4;
  *((_DWORD *)a2 + 3) = 0;
  v5 = *a1;
  v6 = *a2;
  a2[2] = v5;
LABEL_4:
  if ( !*((_BYTE *)v6 + 25) )
  {
    *a2 = v6;
    v8 = *(_QWORD *)(a3 + 8);
    v9 = v6[5];
    v10 = v8;
    v11 = *(unsigned __int16 **)a3;
    if ( v8 >= v9 )
      v10 = v6[5];
    v12 = v6[4] - (_QWORD)v11;
    while ( v10 )
    {
      v13 = *(unsigned __int16 *)((char *)v11 + v12);
      if ( v13 != *v11 )
      {
        if ( (v13 < *v11 ? -1 : 1) >= 0 )
        {
LABEL_13:
          *((_DWORD *)a2 + 2) = 1;
          a2[2] = v6;
          v6 = (__int64 *)*v6;
          goto LABEL_4;
        }
LABEL_3:
        *((_DWORD *)a2 + 2) = 0;
        v6 = (__int64 *)v6[2];
        goto LABEL_4;
      }
      --v10;
      ++v11;
    }
    if ( v9 >= v8 )
      goto LABEL_13;
    goto LABEL_3;
  }
  return a2;
}
