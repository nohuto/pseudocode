/*
 * XREFs of __tailMerge_duser_dll @ 0x18023C29E
 * Callers:
 *     __imp_load_InvalidateGadget @ 0x18023C31D (__imp_load_InvalidateGadget.c)
 *     __imp_load_SetGadgetStyle @ 0x18023C32F (__imp_load_SetGadgetStyle.c)
 *     __imp_load_CreateAction @ 0x18023C341 (__imp_load_CreateAction.c)
 *     __imp_load_DeleteHandle @ 0x18023C353 (__imp_load_DeleteHandle.c)
 *     __imp_load_AttachWndProcW @ 0x18023C365 (__imp_load_AttachWndProcW.c)
 *     __imp_load_GetGadgetRect @ 0x18023C377 (__imp_load_GetGadgetRect.c)
 *     __imp_load_ForwardGadgetMessage @ 0x18023C389 (__imp_load_ForwardGadgetMessage.c)
 *     __imp_load_GetGadgetAnimation @ 0x18023C39B (__imp_load_GetGadgetAnimation.c)
 *     __imp_load_InitGadgets @ 0x18023C3AD (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x18023C3BF (__imp_load_DUserPostEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
