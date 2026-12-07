/*
 * XREFs of MmSetMemoryPriorityProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspComputeQuantumAndPriority
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MmSetMemoryPriorityProcess(__int64 a1, char a2)
{
  KIRQL v4; // al

  v4 = ExAcquireSpinLockExclusive(&SpinLock);
  *(_BYTE *)(a1 + 1210) = a2;
  return MiReleaseSpinLockExclusive(&SpinLock, v4);
}
