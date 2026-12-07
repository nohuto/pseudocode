/*
 * XREFs of PipDgqFreeEntry
 * Callers:
 *     PiDmaGuardQueueRemoveEntry
 *     PipDmgFlushQueueAndRestartDevices
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PipDgqFreeEntry(PVOID *P)
{
  ObfDereferenceObjectWithTag(P[2], 'dpnP');
  P[2] = 0LL;
  ExFreePoolWithTag(P, 'dpnP');
}
