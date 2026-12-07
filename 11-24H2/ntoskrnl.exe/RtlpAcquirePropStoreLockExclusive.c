/*
 * XREFs of RtlpAcquirePropStoreLockExclusive
 * Callers:
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlRemovePointerMapping
 *     RtlRemovePropertyStore
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall RtlpAcquirePropStoreLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
  return CurrentIrql;
}
