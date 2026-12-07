/*
 * XREFs of KzSetIrqlUnsafe
 * Callers:
 *     KiApcInterrupt
 *     KiChainedDispatch
 *     KiDpcInterrupt
 *     KiHvInterruptDispatch
 *     KiHvInterruptSubDispatch
 *     KiIdleLoop
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiIpiInterruptSubDispatch
 *     KiMcheckAbort
 *     KiNmiInterruptStart
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemStartup
 *     KiVmbusInterruptDispatch
 *     KiVmbusInterruptSubDispatch
 *     KxIsrLinkage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall KzSetIrqlUnsafe(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v3; // cl

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > a1 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a1);
    }
    __writecr8(v1);
  }
  else
  {
    v3 = KeGetCurrentIrql();
    __writecr8(v1);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v3, (unsigned __int8)v1);
    }
  }
  return CurrentIrql;
}
