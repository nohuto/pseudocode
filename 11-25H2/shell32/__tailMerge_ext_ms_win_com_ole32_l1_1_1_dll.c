/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_1_dll @ 0x18023850D
 * Callers:
 *     __imp_load_CoAllowSetForegroundWindow @ 0x18023858C (__imp_load_CoAllowSetForegroundWindow.c)
 *     __imp_load_OleSaveToStream @ 0x1802387CF (__imp_load_OleSaveToStream.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
