/*
 * XREFs of MiGetSubsectionCrossPartitionReferences
 * Callers:
 *     MiChargeSegmentCommit
 * Callees:
 *     MiGetSubsectionHoldingCrossPartitionReferences
 */

__int64 __fastcall MiGetSubsectionCrossPartitionReferences(__int64 a1)
{
  return *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(a1) + 48) & 0x3FFFFFFF;
}
