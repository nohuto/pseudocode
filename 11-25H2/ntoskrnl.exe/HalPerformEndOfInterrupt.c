/*
 * XREFs of HalPerformEndOfInterrupt
 * Callers:
 *     KiApcInterrupt
 *     KiChainedDispatch
 *     KiDpcInterrupt
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiSwInterrupt
 *     KxIsrLinkage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptServiceActiveBoth
 */

void __fastcall HalPerformEndOfInterrupt(__int64 a1)
{
  if ( a1 && *(_BYTE *)(a1 + 101) )
  {
    HalpInterruptServiceActiveBoth(a1);
  }
  guard_dispatch_icall_no_overrides(a1);
  if ( HalpInterruptDirectedEoiModeEnabled )
  {
    HalpInterruptPerformDirectedEndOfInterrupt(a1);
  }
}
