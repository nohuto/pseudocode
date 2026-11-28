/*
 * XREFs of USBPORT_EnableDeviceInterface @ 0x1800333F0
 * Callers:
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x180034A08 (USBPORT_RegisterAndEnableDeviceInterface.c)
 * Callees:
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x180034B24 (USBPORT_SetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_EnableDeviceInterface(__int64 a1, __int64 a2)
{
  int v2; // r8d
  NTSTATUS v5; // ebx
  int v6; // r8d
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v2 )
  {
    v6 = v2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        return 0;
    }
    else
    {
      v5 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 1u);
      if ( v5 >= 0 )
      {
        USBPORT_SetRegistryKeyValueForPdo(a2, v7, 1LL, L"SymbolicName");
        *(_DWORD *)(a1 + 60) = 2;
      }
    }
  }
  return (unsigned int)v5;
}
