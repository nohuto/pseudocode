/*
 * XREFs of __tailMerge_duser_dll @ 0x180116E56
 * Callers:
 *     __imp_load_DeleteHandle @ 0x180116ED5 (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x180116EE7 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x180116EF9 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x180116F0B (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x180116F1D (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x180116F2F (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x180116F41 (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x180116F53 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x180116F65 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x180116F77 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x180116F89 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x180116F9B (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x180116FAD (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x180116FBF (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x180116FD1 (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x180116FE3 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x18011B191 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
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
