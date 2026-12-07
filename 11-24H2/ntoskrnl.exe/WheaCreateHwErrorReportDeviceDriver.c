/*
 * XREFs of WheaCreateHwErrorReportDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapInitErrorReportDeviceDriver
 */

WHEA_ERROR_HANDLE WheaCreateHwErrorReportDeviceDriver(ULONG ErrorSourceId, PDEVICE_OBJECT DeviceObject)
{
  void *v2; // rbx
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  if ( (int)WheapInitErrorReportDeviceDriver(ErrorSourceId, &v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
