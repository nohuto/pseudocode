/*
 * XREFs of PciFindRecoveryListEntry @ 0x140074FB8
 * Callers:
 *     PciGetOrCreateRecoveryListEntry @ 0x140057CB8 (PciGetOrCreateRecoveryListEntry.c)
 *     PciUpdateRecoveryStateProperty @ 0x14006C18C (PciUpdateRecoveryStateProperty.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciQueryInstanceID @ 0x140075250 (PciQueryInstanceID.c)
 *     PciQueryDeviceID @ 0x140075DA8 (PciQueryDeviceID.c)
 */

void **__fastcall PciFindRecoveryListEntry(__int64 a1)
{
  void **Reserved; // rdi
  SIZE_T v3; // rsi
  SIZE_T v4; // rbp
  SIZE_T Length[2]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE Source2[512]; // [rsp+30h] [rbp-418h] BYREF
  _BYTE v8[512]; // [rsp+230h] [rbp-218h] BYREF

  Length[0] = 0x10000000100LL;
  if ( (int)PciQueryDeviceID(a1, Source2, Length) >= 0 && (int)PciQueryInstanceID(a1, v8, (char *)Length + 4) >= 0 )
  {
    Reserved = (void **)WPP_MAIN_CB.Reserved;
    v3 = LODWORD(Length[0]);
    v4 = HIDWORD(Length[0]);
    while ( Reserved != &WPP_MAIN_CB.Reserved )
    {
      if ( *((_DWORD *)Reserved + 133) == (_DWORD)v3
        && *((_DWORD *)Reserved + 262) == (_DWORD)v4
        && RtlCompareMemory((char *)Reserved + 20, Source2, v3) == v3
        && RtlCompareMemory(Reserved + 67, v8, v4) == v4 )
      {
        return Reserved;
      }
      Reserved = (void **)*Reserved;
    }
  }
  return 0LL;
}
