/*
 * XREFs of ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180210830
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

bool __fastcall FileExplorerTelemetryCommon::ActionDetails::GetIsKeyboardInvoked(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 184);
}
