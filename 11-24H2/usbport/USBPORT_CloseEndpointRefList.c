/*
 * XREFs of USBPORT_CloseEndpointRefList @ 0x180027B1C
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 */

NTSTATUS __fastcall USBPORT_CloseEndpointRefList(__int64 a1, __int64 a2)
{
  USBPORT_DereferenceEndpoint(a1, *(_LIST_ENTRY ***)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
