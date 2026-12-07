/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 */

const unsigned __int16 *__fastcall FileExplorerTelemetryCommon::ActionDetails::GetCommandString(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 12);
}
