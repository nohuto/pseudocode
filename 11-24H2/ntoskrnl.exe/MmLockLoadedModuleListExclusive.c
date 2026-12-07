/*
 * XREFs of MmLockLoadedModuleListExclusive
 * Callers:
 *     MiRemoveLoaderEntry
 *     MiUpdateDriverLoadInProgress
 *     PsDispatchIumService
 *     RtlInsertInvertedFunctionTable
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 MmLockLoadedModuleListExclusive()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v1; // cl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xFu )
  {
    v1 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v1, 15);
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&PsLoadedModuleSpinLock);
  return CurrentIrql;
}
