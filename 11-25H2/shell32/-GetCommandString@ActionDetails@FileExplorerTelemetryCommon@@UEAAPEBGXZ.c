/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ @ 0x1802107C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

const unsigned __int16 *__fastcall FileExplorerTelemetryCommon::ActionDetails::GetCommandString(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 12);
}
