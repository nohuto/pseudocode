/*
 * XREFs of LdrpInsertModuleToIndex
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpInsertModuleToIndexLockHeld
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpInsertModuleToIndex(__int64 a1, _DWORD *a2)
{
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  LdrpInsertModuleToIndexLockHeld(a1, a2);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
}
