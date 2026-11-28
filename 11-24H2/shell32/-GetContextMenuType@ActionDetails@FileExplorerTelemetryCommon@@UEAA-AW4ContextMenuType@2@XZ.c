/*
 * XREFs of ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ @ 0x180211C10
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180211CD4 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetContextMenuType(unsigned int *a1)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)a1);
  return a1[45];
}
