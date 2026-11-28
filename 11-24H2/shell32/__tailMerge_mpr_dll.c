/*
 * XREFs of __tailMerge_mpr_dll @ 0x18023805C
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x1802380DB (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x180238478 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_WNetCancelConnection2W @ 0x180238DBF (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetUseConnectionW @ 0x180238DD1 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetGetConnectionW @ 0x180238E37 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x18023C7DD (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetOpenEnumW @ 0x180245321 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x180245333 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x180245345 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x180245357 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnection3W @ 0x180245526 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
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
