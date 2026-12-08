/*
 * XREFs of VfWdInit
 * Callers:
 *     ViIovInitialization
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     VfWdSetCancelTimeout
 */

__int64 VfWdInit()
{
  __int64 result; // rax
  __int64 v1; // rdx

  if ( !VfSafeMode )
  {
    result = (unsigned int)ViWdInitialized;
    if ( !ViWdInitialized )
    {
      VfWdIrpListLock = 0LL;
      qword_140FFEBE8 = (__int64)&VfWdIrpListHead;
      VfWdIrpListHead = (__int64)&VfWdIrpListHead;
      ExInitializeNPagedLookasideListInternal(
        &ViWdIrpLookasideList,
        0LL,
        (void (__stdcall *)(PVOID))VfUtilFreePoolDispatchLevel,
        512,
        32,
        1683449430,
        16,
        VfInitializedWithoutReboot);
      KeInitializeTimer(&ViWdIrpTimer);
      KeInitializeDpc(&ViWdIrpTimerDpc, (PKDEFERRED_ROUTINE)ViWdIrpTimerDpcRoutine, 0LL);
      VfWdSetCancelTimeout(VfWdIrpTimeoutMsec, v1);
      return (unsigned int)_InterlockedExchange(&ViWdInitialized, 1);
    }
  }
  return result;
}
