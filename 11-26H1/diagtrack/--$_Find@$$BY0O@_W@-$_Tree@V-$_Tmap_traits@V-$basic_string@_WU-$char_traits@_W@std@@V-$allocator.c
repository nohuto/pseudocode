/*
 * XREFs of ??$_Find@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEAY0O@$$CB_W@Z @ 0x180178E8C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800413FC (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Find_lower_bound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEAY0O@$$CB_W@Z @ 0x180178F20 (--$_Find_lower_bound@$$BY0O@_W@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find<wchar_t [14]>(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  unsigned __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find_lower_bound<wchar_t [14]>(
    a1,
    &v12);
  v2 = v13;
  if ( *(_BYTE *)(v13 + 25) )
    return *(_QWORD *)a1;
  v3 = v13 + 32;
  if ( *(_QWORD *)(v13 + 56) > 7uLL )
    v3 = *(_QWORD *)(v13 + 32);
  v4 = *(_QWORD *)(v13 + 48);
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"kill-duration", v3);
  v8 = v7;
  if ( v4 < v7 )
    v7 = v4;
  v9 = _o__wcsnicmp(v6, v5, v7);
  v10 = v9 ? v9 : v8 - v4;
  result = v2;
  if ( v10 < 0 )
    return *(_QWORD *)a1;
  return result;
}
