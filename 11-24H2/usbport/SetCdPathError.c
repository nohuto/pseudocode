/*
 * XREFs of SetCdPathError @ 0x18003C4B0
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x18003CFBC (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetCdPathError(__int64 a1, int a2, unsigned int a3)
{
  if ( a1 )
  {
    *(_DWORD *)(a1 + 4) = a2;
    *(_DWORD *)(a1 + 16) = a3;
  }
  return a3;
}
