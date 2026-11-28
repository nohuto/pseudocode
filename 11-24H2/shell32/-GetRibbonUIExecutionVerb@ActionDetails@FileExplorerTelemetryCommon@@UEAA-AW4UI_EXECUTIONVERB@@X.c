/*
 * XREFs of ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x180211BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180211CD4 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::ActionDetails::GetRibbonUIExecutionVerb(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((unsigned int *)this + 44);
}
