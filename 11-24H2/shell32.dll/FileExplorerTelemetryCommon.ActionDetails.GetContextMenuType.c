/*
 * XREFs of ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetContextMenuType(unsigned int *a1)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)a1);
  return a1[45];
}
