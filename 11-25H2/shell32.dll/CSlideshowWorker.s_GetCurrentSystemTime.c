/*
 * XREFs of ?s_GetCurrentSystemTime@CSlideshowWorker@@CAJPEA_K@Z
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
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
