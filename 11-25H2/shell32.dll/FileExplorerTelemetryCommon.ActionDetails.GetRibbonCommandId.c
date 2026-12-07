/*
 * XREFs of ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetRibbonCommandId(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((unsigned int *)this + 43);
}
