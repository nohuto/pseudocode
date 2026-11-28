/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x18024F648
 * Callers:
 *     ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801A597C (-GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic_string.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::wstring>::emplace_back<std::wstring const &>(__int64 *a1, _QWORD *a2)
{
  return std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a1, a2);
}
