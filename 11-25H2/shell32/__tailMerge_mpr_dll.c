/*
 * XREFs of __tailMerge_mpr_dll @ 0x180234948
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x1802349C7 (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x180234D58 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_WNetCancelConnection2W @ 0x18023569F (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetUseConnectionW @ 0x1802356B1 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetGetConnectionW @ 0x180235723 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x1802390ED (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetOpenEnumW @ 0x180241C41 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x180241C53 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x180241C65 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x180241C77 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnection3W @ 0x180241E46 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mpr_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_mpr_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
