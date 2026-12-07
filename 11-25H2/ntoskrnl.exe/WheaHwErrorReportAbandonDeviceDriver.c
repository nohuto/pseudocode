/*
 * XREFs of WheaHwErrorReportAbandonDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapErrorHandleIsValid
 *     WheapFreeDriverPacketBuffer
 */

NTSTATUS WheaHwErrorReportAbandonDeviceDriver(WHEA_ERROR_HANDLE ErrorHandle)
{
  _DWORD *v1; // rcx

  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  WheapFreeDriverPacketBuffer(v1);
  return 0;
}
