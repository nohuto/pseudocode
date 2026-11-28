/*
 * XREFs of ??$_Find_lower_bound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEAY0O@$$CB_W@Z @ 0x180178F20
 * Callers:
 *     ??$_Find@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEAY0O@$$CB_W@Z @ 0x180178E8C (--$_Find@$$BY0O@_W@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find_lower_bound<wchar_t [14]>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // r8
  __int64 *v4; // rbx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rcx
  int v7; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  int v10; // eax
  int v11; // esi
  int v12; // eax

  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *a2 = v3;
  v4 = v3;
  a2[1] = 0LL;
  for ( a2[2] = *(_QWORD *)a1; !*((_BYTE *)v4 + 25); v4 = (__int64 *)*v4 )
  {
    *a2 = v4;
    v5 = std::_WChar_traits<wchar_t>::length((__int64)L"kill-duration");
    v6 = v4 + 4;
    v7 = v5;
    if ( (unsigned __int64)v4[7] > 7 )
      v6 = (_QWORD *)*v6;
    v8 = v4[6];
    v9 = v8;
    if ( v5 < v8 )
      v9 = v5;
    v10 = _o__wcsnicmp(v6, L"kill-duration", v9);
    if ( v10 )
      v11 = v10;
    else
      v11 = v8 - v7;
    if ( v11 >= 0 )
    {
      a2[2] = v4;
      v12 = 1;
    }
    else
    {
      v4 += 2;
      v12 = 0;
    }
    *((_DWORD *)a2 + 2) = v12;
  }
  return a2;
}
