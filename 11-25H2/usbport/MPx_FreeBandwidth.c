/*
 * XREFs of MPx_FreeBandwidth @ 0x18000BA10
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_UsbxFreeBandwidth @ 0x180028C58 (MPf_UsbxFreeBandwidth.c)
 *     USBPORT_FreeBandwidthUSB11 @ 0x180029CCC (USBPORT_FreeBandwidthUSB11.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002E718 (USBPORT_FreeBandwidthUSB20.c)
 */

__int64 __fastcall MPx_FreeBandwidth(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rdi

  result = *(_QWORD *)(a1 + 1096);
  switch ( *(_DWORD *)(result + 60) & 0x418 )
  {
    case 0:
    case 8:
      if ( (*(_DWORD *)(a2 + 32) & 0x100) != 0 )
        return USBPORT_FreeBandwidthUSB11(*(_QWORD *)(a1 + 16));
      break;
    case 16:
      return USBPORT_FreeBandwidthUSB20(*(_QWORD *)(a1 + 16));
    case 1024:
    case 1032:
    case 1040:
      v5 = *(_QWORD *)(a2 + 64);
      if ( v5 )
        USBPORT_AssertSig(v5);
      return MPf_UsbxFreeBandwidth(a1, a2, v5);
  }
  return result;
}
