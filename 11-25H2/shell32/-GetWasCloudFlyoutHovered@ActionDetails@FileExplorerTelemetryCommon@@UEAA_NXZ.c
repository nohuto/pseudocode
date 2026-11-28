/*
 * XREFs of ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x1802E7A50
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 */

bool __fastcall FileExplorerTelemetryCommon::ActionDetails::GetWasCloudFlyoutHovered(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 185);
}
