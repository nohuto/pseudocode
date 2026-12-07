/*
 * XREFs of KiAcquireSecondarySignalListLock
 * Callers:
 *     KeDispatchSecondaryInterrupt
 *     KiProcessSecondarySignalList
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall KiAcquireSecondarySignalListLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *a1 = CurrentIrql;
  KxAcquireSpinLock(&KiSecondarySignalListLock);
}
