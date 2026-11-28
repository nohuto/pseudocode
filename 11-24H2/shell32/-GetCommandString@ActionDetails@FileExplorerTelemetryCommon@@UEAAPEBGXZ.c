/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ @ 0x180211C40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180211CD4 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

const unsigned __int16 *__fastcall FileExplorerTelemetryCommon::ActionDetails::GetCommandString(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 12);
}
