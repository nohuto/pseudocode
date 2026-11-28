/*
 * XREFs of __tailMerge_ninput_dll @ 0x18011702A
 * Callers:
 *     __imp_load_StopInteractionContext @ 0x1801170A9 (__imp_load_StopInteractionContext.c)
 *     __imp_load_DestroyInteractionContext @ 0x1801170BB (__imp_load_DestroyInteractionContext.c)
 *     __imp_load_RemovePointerInteractionContext @ 0x1801170CD (__imp_load_RemovePointerInteractionContext.c)
 *     __imp_load_AddPointerInteractionContext @ 0x1801170DF (__imp_load_AddPointerInteractionContext.c)
 *     __imp_load_CreateInteractionContext @ 0x1801170F1 (__imp_load_CreateInteractionContext.c)
 *     __imp_load_RegisterOutputCallbackInteractionContext @ 0x180117103 (__imp_load_RegisterOutputCallbackInteractionContext.c)
 *     __imp_load_SetInteractionConfigurationInteractionContext @ 0x180117115 (__imp_load_SetInteractionConfigurationInteractionContext.c)
 *     __imp_load_SetPropertyInteractionContext @ 0x180117127 (__imp_load_SetPropertyInteractionContext.c)
 *     __imp_load_SetCrossSlideParametersInteractionContext @ 0x180117139 (__imp_load_SetCrossSlideParametersInteractionContext.c)
 *     __imp_load_ProcessPointerFramesInteractionContext @ 0x18011714B (__imp_load_ProcessPointerFramesInteractionContext.c)
 *     __imp_load_ResetInteractionContext @ 0x18011715D (__imp_load_ResetInteractionContext.c)
 *     __imp_load_ProcessPointerFramesInteractionContext2 @ 0x18011716F (__imp_load_ProcessPointerFramesInteractionContext2.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ninput_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ninput_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
