/*
 * XREFs of MPx_OpenEndpoint @ 0x1800268F8
 * Callers:
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     MPf_OpenEndpoint @ 0x180026934 (MPf_OpenEndpoint.c)
 *     MPf_UsbxOpenEndpoint @ 0x180027A9C (MPf_UsbxOpenEndpoint.c)
 */

__int64 __fastcall MPx_OpenEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    result = MPf_UsbxOpenEndpoint(a1, a2, *(_QWORD *)(a2 + 64));
  else
    result = MPf_OpenEndpoint();
  if ( !(_DWORD)result )
    *(_BYTE *)(a2 + 92) = 1;
  return result;
}
