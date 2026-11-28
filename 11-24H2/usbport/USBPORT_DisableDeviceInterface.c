/*
 * XREFs of USBPORT_DisableDeviceInterface @ 0x1800333B8
 * Callers:
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 *     USBPORT_StopRootHubPdo @ 0x180034C4C (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall USBPORT_DisableDeviceInterface(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_DWORD *)(a1 + 60) == 2 )
  {
    result = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 0);
    *(_DWORD *)(a1 + 60) = 1;
  }
  return result;
}
