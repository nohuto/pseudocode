/*
 * XREFs of WheapErrDescIsDeviceDriver
 * Callers:
 *     WheaAddHwErrorReportSectionDeviceDriver
 *     WheaHwErrorReportSubmitDeviceDriver
 *     WheapFreeDriverPacketBuffer
 *     WheapGetPreallocatedPacketBuffer
 *     WheapInitErrorReportDeviceDriver
 *     WheaRemoveErrorSourceDeviceDriver
 * Callees:
 *     <none>
 */

bool __fastcall WheapErrDescIsDeviceDriver(__int64 a1)
{
  return a1 && *(_DWORD *)(a1 + 8) == 16;
}
