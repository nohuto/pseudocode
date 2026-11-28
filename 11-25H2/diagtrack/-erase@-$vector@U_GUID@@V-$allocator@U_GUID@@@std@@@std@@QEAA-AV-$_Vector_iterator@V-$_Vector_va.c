/*
 * XREFs of ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180133358
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801331B8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802D5E80 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<_GUID>::erase(__int64 a1, _QWORD *a2, char *a3, char *a4)
{
  _QWORD *result; // rax
  size_t v8; // rdi

  if ( a3 != a4 )
  {
    v8 = *(_QWORD *)(a1 + 8) - (_QWORD)a4;
    memmove_0(a3, a4, v8);
    *(_QWORD *)(a1 + 8) = &a3[v8];
  }
  result = a2;
  *a2 = a3;
  return result;
}
