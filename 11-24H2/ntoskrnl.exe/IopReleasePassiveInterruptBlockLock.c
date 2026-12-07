/*
 * XREFs of IopReleasePassiveInterruptBlockLock
 * Callers:
 *     IopDereferencePassiveInterruptBlock
 *     IopPassiveInterruptWorker
 *     IoProcessPassiveInterrupts
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall IopReleasePassiveInterruptBlockLock(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  KxReleaseSpinLock((volatile signed __int64 *)(a1 + 56));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
