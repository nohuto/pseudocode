/*
 * XREFs of WheapErrorHandleIsValid
 * Callers:
 *     WheaAddHwErrorReportSectionDeviceDriver
 *     WheaHwErrorReportAbandonDeviceDriver
 *     WheaHwErrorReportGetLogDataBufferDeviceDriver
 *     WheaHwErrorReportMarkAsCriticalDeviceDriver
 *     WheaHwErrorReportSetFatalSeverityDeviceDriver
 *     WheaHwErrorReportSetSeverityDeviceDriver
 *     WheaHwErrorReportSubmitDeviceDriver
 * Callees:
 *     <none>
 */

bool __fastcall WheapErrorHandleIsValid(_DWORD *a1)
{
  return a1 && *a1 == 1095059543;
}
