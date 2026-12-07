/*
 * XREFs of NtfsRepairIsTopLevelRequest
 * Callers:
 *     NtfsCleanupIrpContext
 *     NtfsPostRepairRequest
 *     NtfsProcessException
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelRequest(__int64 a1)
{
  char v2; // di
  PIRP TopLevelIrp; // rsi

  v2 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( a1 == *(_QWORD *)(a1 + 136)
    && LOBYTE(IoGetTopLevelIrp()->Type)
    && (!HIBYTE(TopLevelIrp->Type)
     || (HIDWORD(TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink->Flink) & 0x200) == 0) )
  {
    return 1;
  }
  return v2;
}
