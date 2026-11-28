/*
 * XREFs of USBPORT_RegisterAndEnableDeviceInterface @ 0x180034A08
 * Callers:
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_EnableDeviceInterface @ 0x1800333F0 (USBPORT_EnableDeviceInterface.c)
 *     USBPORT_RegisterDeviceInterface @ 0x180034A40 (USBPORT_RegisterDeviceInterface.c)
 */

__int64 __fastcall USBPORT_RegisterAndEnableDeviceInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = USBPORT_RegisterDeviceInterface(a1, a2, a3);
  if ( (int)result >= 0 )
    return USBPORT_EnableDeviceInterface(a1, a2);
  return result;
}
