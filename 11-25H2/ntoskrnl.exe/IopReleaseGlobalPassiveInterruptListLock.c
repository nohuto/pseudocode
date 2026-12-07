/*
 * XREFs of IopReleaseGlobalPassiveInterruptListLock
 * Callers:
 *     IopDereferencePassiveInterruptBlock
 *     IopFindPassiveInterruptBlock
 *     IopInsertPassiveInterruptBlock
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall IopReleaseGlobalPassiveInterruptListLock(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx

  v1 = a1;
  KxReleaseSpinLock((volatile signed __int64 *)&PassiveInterruptListLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  __writecr8(v1);
}
