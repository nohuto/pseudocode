/*
 * XREFs of __tailMerge_duser_dll
 * Callers:
 *     __imp_load_AttachWndProcW
 *     __imp_load_CreateAction
 *     __imp_load_DeleteHandle
 *     __imp_load_DUserPostEvent
 *     __imp_load_ForwardGadgetMessage
 *     __imp_load_GetGadgetAnimation
 *     __imp_load_GetGadgetRect
 *     __imp_load_InitGadgets
 *     __imp_load_InvalidateGadget
 *     __imp_load_SetGadgetStyle
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_duser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_duser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
