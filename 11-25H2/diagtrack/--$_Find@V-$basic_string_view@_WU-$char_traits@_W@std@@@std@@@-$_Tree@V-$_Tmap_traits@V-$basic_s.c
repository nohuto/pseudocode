/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007CE00
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801FDC48 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_1801FDC48.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // r9
  __int64 v5; // r8
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  _QWORD *v10; // r8
  __int64 v11; // r10
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rax
  __int64 v20; // rdi
  unsigned __int16 v21; // cx

  v2 = *(_QWORD **)a1;
  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = a2[1];
    do
    {
      v7 = *(_QWORD *)(v5 + 48);
      v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + 32);
      v12 = v8 - (_QWORD)v9;
      while ( 1 )
      {
        if ( !v11 )
        {
          if ( v7 >= v6 )
            goto LABEL_8;
          goto LABEL_10;
        }
        v13 = *(unsigned __int16 *)((char *)v9 + v12);
        if ( v13 != *v9 )
          break;
        --v11;
        ++v9;
      }
      if ( (v13 < *v9 ? -1 : 1) >= 0 )
      {
LABEL_8:
        v4 = v10;
        v5 = *v10;
        continue;
      }
LABEL_10:
      v5 = v10[2];
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4 + 4) )
      v14 = *(unsigned __int16 **)v15;
    v17 = *(_QWORD *)(v15 + 16);
    v18 = a2[1];
    v19 = v17;
    if ( v17 >= v18 )
      v19 = a2[1];
    v20 = *a2 - (_QWORD)v14;
    while ( v19 )
    {
      v21 = *(unsigned __int16 *)((char *)v14 + v20);
      if ( v21 != *v14 )
      {
        if ( (v21 < *v14 ? -1 : 1) < 0 )
          return v2;
        return (_QWORD *)v16;
      }
      --v19;
      ++v14;
    }
    if ( v18 >= v17 )
      return (_QWORD *)v16;
  }
  return v2;
}
