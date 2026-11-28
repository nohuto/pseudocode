/*
 * XREFs of PciDeviceHasBootConfiguration @ 0x14007FB24
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 */

char __fastcall PciDeviceHasBootConfiguration(__int64 a1)
{
  char v1; // bl
  unsigned int i; // edi
  _BYTE *v4; // rsi
  __int64 v6; // [rsp+20h] [rbp-10h] BYREF
  __int16 v7; // [rsp+68h] [rbp+38h] BYREF
  int v8; // [rsp+70h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  v7 = 0;
  v8 = 0;
  Start = 0LL;
  v6 = 0LL;
  if ( PciKsrGetValidData(a1, &v6, &v8) && v8 == 1 )
    v7 = *(_WORD *)(v6 + 8);
  else
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
  for ( i = 0; i < 0xD; ++i )
  {
    v4 = (_BYTE *)(a1 + 20 * (i + 12LL));
    if ( ((*v4 - 1) & 0xF9) == 0 && *v4 != 5 )
    {
      Start = 0LL;
      if ( RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(a1 + 20 * (i + 12LL)), &Start) )
      {
        if ( Start && (*v4 != 1 || (v7 & 1) != 0) && (v7 & 2) != 0 )
          return 1;
      }
    }
  }
  return v1;
}
