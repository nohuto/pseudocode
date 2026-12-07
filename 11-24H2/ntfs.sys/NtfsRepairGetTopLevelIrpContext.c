/*
 * XREFs of NtfsRepairGetTopLevelIrpContext
 * Callers:
 *     NtfsExceptionFilter
 *     NtfsPostRepairRequest
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 * Callees:
 *     <none>
 */

_LIST_ENTRY *__fastcall NtfsRepairGetTopLevelIrpContext(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  _LIST_ENTRY *result; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  if ( !TopLevelIrp )
  {
    return *(_LIST_ENTRY **)(a1 + 136);
  }
  if ( !HIBYTE(TopLevelIrp->Type) )
  {
    return *(_LIST_ENTRY **)(a1 + 136);
  }
  result = TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink;
  if ( (HIDWORD(result->Flink) & 0x200) == 0 )
  {
    return *(_LIST_ENTRY **)(a1 + 136);
  }
  return result;
}
