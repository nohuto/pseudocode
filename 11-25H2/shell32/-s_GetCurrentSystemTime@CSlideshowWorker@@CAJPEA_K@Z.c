/*
 * XREFs of ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z @ 0x180599860
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180101530 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180599334 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x18059969C (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowWorker::s_GetCurrentSystemTime(_FILETIME *a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *a1 = SystemTimeAsFileTime;
  return 0LL;
}
