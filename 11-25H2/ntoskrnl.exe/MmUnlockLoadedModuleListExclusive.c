/*
 * XREFs of MmUnlockLoadedModuleListExclusive
 * Callers:
 *     MiRemoveLoaderEntry
 *     MiUpdateDriverLoadInProgress
 *     PsDispatchIumService
 *     RtlInsertInvertedFunctionTable
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MmUnlockLoadedModuleListExclusive(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = a1;
  ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = v1;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v1);
}
