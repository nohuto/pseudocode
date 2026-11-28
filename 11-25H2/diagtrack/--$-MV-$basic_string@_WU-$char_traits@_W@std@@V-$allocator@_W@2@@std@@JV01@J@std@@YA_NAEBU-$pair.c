/*
 * XREFs of ??$?MV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JV01@J@std@@YA_NAEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@0@Z @ 0x1802FAAA4
 * Callers:
 *     ??$_Find_lower_bound@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@std@@@1@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@@Z @ 0x1802FCFE4 (--$_Find_lower_bound@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@.c)
 *     ??$_Lower_bound_duplicate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@JU?$less@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@1@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@@Z @ 0x1802FD094 (--$_Lower_bound_duplicate@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800250C0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

char __fastcall std::operator<<std::wstring,long,std::wstring,long>(__int64 a1, __int64 a2)
{
  char v4; // r8

  if ( (unsigned __int8)std::operator<<wchar_t>(a1, a2)
    || !(unsigned __int8)std::operator<<wchar_t>(a2, a1) && *(_DWORD *)(a1 + 32) < *(_DWORD *)(a2 + 32) )
  {
    return 1;
  }
  return v4;
}
