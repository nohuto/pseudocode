/*
 * XREFs of __tailMerge_efsadu_dll @ 0x18023CE9D
 * Callers:
 *     __imp_load_EfsDetail @ 0x18023CF1C (__imp_load_EfsDetail.c)
 *     __imp_load_EfsUIUtilSelectCard @ 0x1802456FD (__imp_load_EfsUIUtilSelectCard.c)
 *     __imp_load_EfsUIUtilPromptForPinDialog @ 0x18024570F (__imp_load_EfsUIUtilPromptForPinDialog.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_efsadu_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_efsadu_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
