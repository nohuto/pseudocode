/*
 * XREFs of NtfsFreeRestartTable @ 0x14017F0C8
 * Callers:
 *     ReleaseRestartState @ 0x1400BC6A0 (ReleaseRestartState.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x140253344 (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14025343C (NtfsInitializeRestartTable.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
