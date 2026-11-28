/*
 * XREFs of USBPORT_WmiDriverEntry @ 0x18002E474
 * Callers:
 *     USBPORT_RegisterUSBPortDriver @ 0x18003F510 (USBPORT_RegisterUSBPortDriver.c)
 * Callees:
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_WmiDriverEntry(__int64 a1, const void **a2, __int64 a3)
{
  void **v3; // rbx
  unsigned __int16 v4; // cx
  __int64 Pool2; // rax

  v3 = (void **)(a3 + 48);
  v4 = *(_WORD *)a2 + 2;
  *(_WORD *)(a3 + 42) = v4;
  *(_WORD *)(a3 + 40) = *(_WORD *)a2;
  if ( a3 != -48 )
  {
    *v3 = 0LL;
    if ( v4 )
    {
      Pool2 = ExAllocatePool2(64LL, v4, 1885500277LL);
      if ( Pool2 )
        *v3 = (void *)Pool2;
    }
  }
  if ( !*v3 )
    return 3221225626LL;
  memmove(*v3, a2[1], *(unsigned __int16 *)a2);
  return 0LL;
}
