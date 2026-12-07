/*
 * XREFs of NtfsIsAlignmentMandatory
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsLookupCachedLcnByLengthInTier
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAlignmentMandatory(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (*(_BYTE *)(a1 + 548) & 1) == 0 || (*(_WORD *)(a1 + 460) & 0x80FF) != 0 )
  {
    return 0;
  }
  return v1;
}
