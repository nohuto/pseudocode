/*
 * XREFs of NtfsSetTopLevelWithoutIrpContext
 * Callers:
 *     NtfsFsdWrite
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetTopLevelWithoutIrpContext(PIRP a1)
{
  if ( a1->ThreadListEntry.Flink )
  {
    return 0;
  }
  LOBYTE(a1->Size) = 1;
  *(_DWORD *)(&a1->Size + 1) = 1397118030;
  IoSetTopLevelIrp(a1);
  return 1;
}
