/*
 * XREFs of ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ @ 0x1802107E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetRibbonCommandId(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((unsigned int *)this + 43);
}
