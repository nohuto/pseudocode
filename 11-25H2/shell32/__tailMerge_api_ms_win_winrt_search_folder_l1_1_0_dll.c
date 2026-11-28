/*
 * XREFs of __tailMerge_api_ms_win_winrt_search_folder_l1_1_0_dll @ 0x1802374DA
 * Callers:
 *     __imp_load_SHCreateSearchIDListFromAutoList @ 0x180237559 (__imp_load_SHCreateSearchIDListFromAutoList.c)
 *     __imp_load_SHCreateScopeItemFromIDList @ 0x18023756B (__imp_load_SHCreateScopeItemFromIDList.c)
 *     __imp_load_SHCreateScope @ 0x18023757D (__imp_load_SHCreateScope.c)
 *     __imp_load_CreateSingleVisibleInList @ 0x18023758F (__imp_load_CreateSingleVisibleInList.c)
 *     __imp_load_SHCreateAutoList @ 0x1802375A1 (__imp_load_SHCreateAutoList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_winrt_search_folder_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_winrt_search_folder_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
