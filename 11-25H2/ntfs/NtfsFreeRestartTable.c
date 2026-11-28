/*
 * XREFs of NtfsFreeRestartTable @ 0x14017EFE8
 * Callers:
 *     ReleaseRestartState @ 0x1400BC6A0 (ReleaseRestartState.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x140253264 (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14025335C (NtfsInitializeRestartTable.c)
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
