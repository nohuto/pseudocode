/*
 * XREFs of PciBusGetSecondaryInterface @ 0x140084328
 * Callers:
 *     PciAddDevice @ 0x140086AC0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciBusGetSecondaryInterface(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // eax
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int8 v7[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  *(_WORD *)v7 = 0;
  v8[0] = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  v8[1] = 0LL;
  v3 = *(unsigned __int8 *)(v1 + 929);
  if ( !(_BYTE)v3
    || (PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 104LL), *(_DWORD *)(v1 + 8), v7, v3 + 2, 2u),
        (v7[0] & 0xF0) == 0x70)
    || (v7[0] & 0xF0) == 0x80 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(unsigned __int8 *)(v4 + 928);
    if ( (_BYTE)v5 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 104LL), *(_DWORD *)(v4 + 8), (unsigned __int8 *)v8 + 2, v5 + 2, 2u);
      if ( ((WORD1(v8[0]) >> 6) & 0xF) != 0 )
        *(_DWORD *)(a1 + 288) = 2 - (((WORD1(v8[0]) >> 6) & 0xFu) < 9);
      else
        *(_DWORD *)(a1 + 288) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 288) = 3;
  }
  return 0LL;
}
