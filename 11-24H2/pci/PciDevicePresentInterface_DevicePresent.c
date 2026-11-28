/*
 * XREFs of PciDevicePresentInterface_DevicePresent @ 0x140060470
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x1400602AC (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresent(
        __int16 a1,
        __int16 a2,
        unsigned __int8 a3,
        __int16 a4,
        __int16 a5,
        char a6)
{
  _DWORD v7[10]; // [rsp+20h] [rbp-28h] BYREF

  v7[5] = 0;
  LOWORD(v7[2]) = a1;
  HIWORD(v7[2]) = a2;
  v7[0] = 24;
  *(_QWORD *)&v7[3] = a3;
  HIWORD(v7[3]) = a4;
  LOWORD(v7[4]) = a5;
  v7[1] = a6 & 3 | 4;
  return PciCheckDevicePresence(0LL, v7);
}
