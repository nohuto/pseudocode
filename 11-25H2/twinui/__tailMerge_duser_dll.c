/*
 * XREFs of __tailMerge_duser_dll @ 0x180116B76
 * Callers:
 *     __imp_load_DeleteHandle @ 0x180116BF5 (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x180116C07 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x180116C19 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x180116C2B (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x180116C3D (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x180116C4F (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x180116C61 (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x180116C73 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x180116C85 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x180116C97 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x180116CA9 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x180116CBB (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x180116CCD (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x180116CDF (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x180116CF1 (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x180116D03 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x18011AEB1 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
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
