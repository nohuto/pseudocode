/*
 * XREFs of KiAcquireSecondaryInterruptConnectLock
 * Callers:
 *     KiConnectSecondaryInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiMaskSecondaryInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall KiAcquireSecondaryInterruptConnectLock(PKSPIN_LOCK SpinLock, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *a2 = CurrentIrql;
  KxAcquireSpinLock(SpinLock);
}
