/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ActionProperties@2@XZ @ 0x180210810
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetActionProperties(unsigned int *a1)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)a1);
  return a1[2];
}
