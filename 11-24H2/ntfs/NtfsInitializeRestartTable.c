/*
 * XREFs of NtfsInitializeRestartTable @ 0x14025343C
 * Callers:
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x140253344 (NtfsUpdateOatVersion.c)
 * Callees:
 *     InitializeNewTable @ 0x14001EBA0 (InitializeNewTable.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFreeRestartTable @ 0x14017F0C8 (NtfsFreeRestartTable.c)
 */

void *__fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        char a4,
        PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
