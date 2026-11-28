/*
 * XREFs of ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C4994
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18030E1B0 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tre_ea_18030E1B0.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C4A60 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::_Find<std::wstring_view>(
        __int64 a1,
        _OWORD *a2)
{
  _QWORD *v2; // rdi
  _OWORD *v3; // r11
  _QWORD *v4; // rbx
  __int64 v5; // r8
  _QWORD *result; // rax
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  _WORD *v9; // rdx
  _QWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  bool v13; // zf
  __int128 v14; // [rsp+20h] [rbp-28h]

  v2 = *(_QWORD **)a1;
  v3 = a2;
  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v14 = *a2;
    do
    {
      v7 = *(_QWORD *)(v5 + 48);
      v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + 32);
      v12 = v8 - (_QWORD)v9;
      while ( 1 )
      {
        if ( !v11 )
        {
          if ( v7 >= *((_QWORD *)&v14 + 1) )
            goto LABEL_11;
          goto LABEL_15;
        }
        a1 = *(unsigned __int16 *)((char *)v9 + v12);
        if ( (_WORD)a1 != *v9 )
          break;
        --v11;
        ++v9;
      }
      if ( ((unsigned __int16)a1 < *v9 ? -1 : 1) >= 0 )
      {
LABEL_11:
        v4 = v10;
        v5 = *v10;
        continue;
      }
LABEL_15:
      v5 = v10[2];
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) )
    return v2;
  v13 = (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(a1, v3, v4 + 4) == 0;
  result = v4;
  if ( !v13 )
    return v2;
  return result;
}
