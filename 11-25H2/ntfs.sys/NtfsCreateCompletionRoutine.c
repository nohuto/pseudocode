/*
 * XREFs of NtfsCreateCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCreateCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  PIRP TopLevelIrp; // rax

  if ( (*(_DWORD *)(*(_QWORD *)a3 + 12LL) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
    }
    *(_DWORD *)(*(_QWORD *)a3 + 12LL) &= ~0x100000u;
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  return 3221225494LL;
}
