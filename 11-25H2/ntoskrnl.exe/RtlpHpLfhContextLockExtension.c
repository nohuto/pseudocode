/*
 * XREFs of RtlpHpLfhContextLockExtension
 * Callers:
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpLfhContextLockExtension(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((int *)(a1 + 128), *(unsigned __int8 *)(a1 + 65));
}
