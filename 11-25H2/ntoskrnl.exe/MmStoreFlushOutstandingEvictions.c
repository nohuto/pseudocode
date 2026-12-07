/*
 * XREFs of MmStoreFlushOutstandingEvictions
 * Callers:
 *     MiStoreDeletePartition
 *     SmStoreCompressionStart
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MiReleaseSpinLockExclusive
 */

NTSTATUS __fastcall MmStoreFlushOutstandingEvictions(_QWORD *a1)
{
  __int64 v1; // rbx
  LONG *v2; // rsi
  KIRQL v3; // bp

  v1 = *a1;
  v2 = (LONG *)(*a1 + 1312LL);
  v3 = ExAcquireSpinLockExclusive(v2);
  if ( !*(_DWORD *)(v1 + 1216) )
  {
    KeResetEvent((PRKEVENT)(v1 + 1392));
  }
  ++*(_DWORD *)(v1 + 1216);
  MiReleaseSpinLockExclusive(v2, v3);
  KeSetEvent((PRKEVENT)(v1 + 1328), 0, 0);
  return KeWaitForSingleObject((PVOID)(v1 + 1392), WrKernel, 0, 0, 0LL);
}
