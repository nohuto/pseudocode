/*
 * XREFs of __tailMerge_winmm_dll @ 0x180238BE8
 * Callers:
 *     __imp_load_timeGetTime @ 0x180238C67 (__imp_load_timeGetTime.c)
 *     __imp_load_timeSetEvent @ 0x180238C79 (__imp_load_timeSetEvent.c)
 *     __imp_load_timeKillEvent @ 0x180238C8B (__imp_load_timeKillEvent.c)
 *     __imp_load_PlaySoundW @ 0x180238C9D (__imp_load_PlaySoundW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winmm_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winmm_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
