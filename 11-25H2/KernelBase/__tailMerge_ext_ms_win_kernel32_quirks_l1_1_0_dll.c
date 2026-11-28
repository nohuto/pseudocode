/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll @ 0x180127AFE
 * Callers:
 *     __imp_load_QuirkIsEnabledForPackage2Worker @ 0x180127B7D (__imp_load_QuirkIsEnabledForPackage2Worker.c)
 *     __imp_load_QuirkGetDataWorker @ 0x180127B8F (__imp_load_QuirkGetDataWorker.c)
 *     __imp_load_QuirkIsEnabledForProcessWorker @ 0x180127BA1 (__imp_load_QuirkIsEnabledForProcessWorker.c)
 *     __imp_load_QuirkIsEnabledForPackageWorker @ 0x180127BB3 (__imp_load_QuirkIsEnabledForPackageWorker.c)
 *     __imp_load_QuirkIsEnabledWorker @ 0x180127C50 (__imp_load_QuirkIsEnabledWorker.c)
 *     __imp_load_QuirkIsEnabled2Worker @ 0x180127C62 (__imp_load_QuirkIsEnabled2Worker.c)
 *     __imp_load_QuirkIsEnabled3Worker @ 0x180127C74 (__imp_load_QuirkIsEnabled3Worker.c)
 *     __imp_load_QuirkGetData2Worker @ 0x180127C86 (__imp_load_QuirkGetData2Worker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD970 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_quirks_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
