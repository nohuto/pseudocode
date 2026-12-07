/*
 * XREFs of MiShouldTrimUnusedSegments
 * Callers:
 *     MiCheckControlArea
 *     MiComputeUnusedSegmentReduction
 *     MiFreeExcessSegments
 * Callees:
 *     <none>
 */

__int64 __fastcall MiShouldTrimUnusedSegments(ULONG *a1)
{
  unsigned int v1; // r9d
  unsigned __int64 v2; // r8

  v1 = 0;
  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 263);
  }
  else
  {
    v2 = qword_140E2CE98;
    a1 = &MiSystemPartition;
  }
  if ( !v2 )
  {
    return 0LL;
  }
  LOBYTE(v1) = v2 >> 12 > 3 * (*((_QWORD *)a1 + 2451) / 0x64uLL);
  return v1;
}
