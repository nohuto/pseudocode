/*
 * XREFs of NtfsSetPositionInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetPositionInfo(_FILE_OBJECT *a1, PIRP a2)
{
  LARGE_INTEGER *MasterIrp; // rax

  MasterIrp = (LARGE_INTEGER *)a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp->QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3CB5u);
    }
    return 3221225485LL;
  }
  else
  {
    a1->CurrentByteOffset = *MasterIrp;
    return 0LL;
  }
}
