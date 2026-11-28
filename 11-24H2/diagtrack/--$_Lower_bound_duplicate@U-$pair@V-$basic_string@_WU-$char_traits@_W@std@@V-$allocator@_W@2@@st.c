/*
 * XREFs of ??$_Lower_bound_duplicate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@1@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@@Z @ 0x1802FE774
 * Callers:
 *     ??$_Emplace@U?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@1@@Z @ 0x1802FD1A8 (--$_Emplace@U-$pair@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@2@@Z @ 0x18030DCC4 (-find@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??$?MV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JV01@J@std@@YA_NAEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@0@Z @ 0x1802FC184 (--$-MV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@JV01@J@std@@YA_NAEBU-$pair.c)
 */

bool __fastcall std::_Tree<std::_Tmap_traits<std::pair<std::wstring,long>,long,std::less<std::pair<std::wstring,long>>,std::allocator<std::pair<std::pair<std::wstring,long> const,long>>,0>>::_Lower_bound_duplicate<std::pair<std::wstring,long>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = 0;
  if ( !*(_BYTE *)(a2 + 25) )
    return std::operator<<std::wstring,long,std::wstring,long>(a3, a2 + 32) == 0;
  return v3;
}
