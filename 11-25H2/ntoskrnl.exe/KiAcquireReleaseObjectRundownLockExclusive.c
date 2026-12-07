/*
 * XREFs of KiAcquireReleaseObjectRundownLockExclusive
 * Callers:
 *     KeDeleteMutant
 *     KeReleaseMutantEx
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall KiAcquireReleaseObjectRundownLockExclusive(unsigned __int64 a1)
{
  LONG *v1; // rbx

  v1 = (LONG *)((char *)&KiObjectRundownLocks + 64 * ((a1 >> 4) & 0x3F));
  ExAcquireSpinLockExclusiveAtDpcLevel(v1);
  ExReleaseSpinLockExclusiveFromDpcLevel(v1);
}
