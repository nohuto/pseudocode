/*
 * XREFs of WheaReportHwErrorDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     WheaReportHwErrorDeviceDriverEx
 */

NTSTATUS WheaReportHwErrorDeviceDriver(
        ULONG ErrorSourceId,
        PDEVICE_OBJECT DeviceObject,
        PUCHAR ErrorData,
        ULONG ErrorDataLength,
        LPGUID SectionTypeGuid,
        WHEA_ERROR_SEVERITY ErrorSeverity,
        LPSTR DeviceFriendlyName)
{
  __int64 v8; // [rsp+38h] [rbp-20h]

  LODWORD(v8) = 0;
  return WheaReportHwErrorDeviceDriverEx(
           ErrorSourceId,
           DeviceObject,
           ErrorData,
           ErrorDataLength,
           0LL,
           0,
           SectionTypeGuid,
           v8,
           ErrorSeverity,
           DeviceFriendlyName);
}
