/*
 * XREFs of ??$_Find_lower_bound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEAY0O@$$CB_W@Z @ 0x180135460
 * Callers:
 *     ??$find@$$BY0O@_WUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@1@AEAY0O@$$CB_W@Z @ 0x1801E056C (--$find@$$BY0O@_WUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@-$_T.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find_lower_bound<wchar_t [14]>(
        __int64 a1,
        __int64 **a2)
{
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  int v9; // eax

  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v3;
  *((_DWORD *)a2 + 3) = 0;
  v4 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( !*((_BYTE *)v4 + 25) )
  {
    *a2 = v4;
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v4 + 4));
    v7 = v4[6];
    v8 = 13LL;
    if ( v7 <= 0xD )
      v8 = v4[6];
    v9 = _o__wcsnicmp(v6, L"kill-duration", v8);
    if ( !v9 )
      v9 = v7 - 13;
    if ( v9 >= 0 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v4 = (__int64 *)v4[2];
    }
  }
  return a2;
}
