/*
 * XREFs of ??$emplace_back@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x1802CA3B8
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x1802CA428 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@AEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x1802CA24C (--$_Emplace_reallocate@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std@@V-$allocator@.c)
 */

char *__fastcall std::vector<std::pair<_GUID,_GUID>>::emplace_back<std::pair<_GUID,_GUID>>(__int64 *a1, __int128 *a2)
{
  __int128 *v3; // rdx
  __int64 v4; // rdx

  v3 = (__int128 *)a1[1];
  if ( v3 == (__int128 *)a1[2] )
    return std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(a1, (__int64)v3, a2);
  *v3 = *a2;
  v3[1] = a2[1];
  v4 = a1[1];
  a1[1] = v4 + 32;
  return (char *)v4;
}
