/*
 * XREFs of RtlpHpLfhContextUnlockExtension
 * Callers:
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

void __fastcall RtlpHpLfhContextUnlockExtension(__int64 a1, unsigned __int8 a2)
{
  RtlpHpReleaseLockExclusive(a1 + 128, *(unsigned __int8 *)(a1 + 65), a2);
}
