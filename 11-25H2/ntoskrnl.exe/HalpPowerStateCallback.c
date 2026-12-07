/*
 * XREFs of HalpPowerStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFreeNvsBuffers
 *     HalpMapNvsArea
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     KeBugCheckEx
 *     KeQueryActiveProcessorCountEx
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

void __fastcall HalpPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  __int64 v3; // rcx
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // ecx

  if ( (_DWORD)Argument1 == 3 )
  {
    if ( (_DWORD)Argument2 )
    {
      if ( (_DWORD)Argument2 == 1 )
      {
        MmUnlockPagableImageSection(HalpSleepPageLock);
        HalpFreeNvsBuffers(v3);
        HalpMcUpdateUnlock();
        v4 = HalpPerformanceCounter;
        SystemPowerPhase = 0;
        if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5
          && (*(_DWORD *)(HalpPerformanceCounter + 184) & 0x20) == 0
          && KeQueryActiveProcessorCountEx(0xFFFFu) > 1 )
        {
          v6 = -1;
          if ( HalpTscMaximumComputedSpread < 0xFFFFFFFF )
          {
            v6 = HalpTscMaximumComputedSpread;
          }
          KeBugCheckEx(0x5Cu, 0x110uLL, v4, 0x2AuLL, v6);
        }
      }
    }
    else
    {
      SystemPowerPhase = 1;
      guard_dispatch_icall_no_overrides(0LL, 0LL);
      MmLockPagableSectionByHandle(HalpSleepPageLock);
      HalpMapNvsArea(v5);
      HalpMcUpdateLock();
    }
  }
}
