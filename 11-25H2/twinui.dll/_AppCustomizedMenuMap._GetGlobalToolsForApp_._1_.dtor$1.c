/*
 * XREFs of _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 */

void __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<int>::_Tidy(a2 + 72);
}
