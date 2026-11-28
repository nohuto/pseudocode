/*
 * XREFs of ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x18005E7A0
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E94EC (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x18005E890 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1801031F4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1801031F4.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@2@Z @ 0x1801036C8 (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@-$_Tree_temp_node@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Emplace<std::wstring,std::wstring>(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 *v8; // rbx
  char v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (unsigned int)&v10,
    (_DWORD)a1,
    *a1,
    a3,
    a4);
  v7 = v11 + 32;
  v8 = *(__int64 **)(*a1 + 8LL);
  v12 = (unsigned __int64)v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    *(_QWORD *)&v12 = v8;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                            v6,
                            v7,
                            v8 + 4) )
    {
      DWORD2(v12) = 1;
      v8 = (__int64 *)*v8;
    }
    else
    {
      DWORD2(v12) = 0;
      v8 = (__int64 *)v8[2];
    }
  }
  if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
    std::_Throw_tree_length_error();
  v11 = 0LL;
  *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Insert_node(
                    a1,
                    &v12);
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
