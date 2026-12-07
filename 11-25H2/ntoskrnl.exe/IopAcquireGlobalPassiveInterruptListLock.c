/*
 * XREFs of IopAcquireGlobalPassiveInterruptListLock
 * Callers:
 *     IopDereferencePassiveInterruptBlock
 *     IopFindPassiveInterruptBlock
 *     IopInsertPassiveInterruptBlock
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void __fastcall IopAcquireGlobalPassiveInterruptListLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *a1 = CurrentIrql;
  KxAcquireSpinLock(&PassiveInterruptListLock);
}
