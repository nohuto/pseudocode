/*
 * XREFs of imp_WdfDeviceResumeIdleNoTrack
 * Callers:
 *     <none>
 * Callees:
 *     imp_WdfDeviceResumeIdleActual
 */

void __fastcall imp_WdfDeviceResumeIdleNoTrack(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE__ *Device)
{
  imp_WdfDeviceResumeIdleActual(DriverGlobals, (unsigned __int64)Device, 0LL, 0, 0LL);
}
