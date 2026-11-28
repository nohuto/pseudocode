/*
 * XREFs of __tailMerge_dmenrollengine_dll @ 0x1800605C4
 * Callers:
 *     __imp_load_DiscoverEndpointEx @ 0x180060643 (__imp_load_DiscoverEndpointEx.c)
 *     __imp_load_FindDiscoveryServiceEx @ 0x180060655 (__imp_load_FindDiscoveryServiceEx.c)
 *     __imp_load_GetDatabaseManagerInstance @ 0x180060667 (__imp_load_GetDatabaseManagerInstance.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dmenrollengine_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_dmenrollengine_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
