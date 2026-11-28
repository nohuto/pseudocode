/*
 * XREFs of PciPmeInterface_GetInformation @ 0x140009900
 * Callers:
 *     <none>
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

char __fastcall PciPmeInterface_GetInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  char v4; // di
  __int64 v5; // rcx
  char v6; // bl
  bool v7; // bp
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r9d
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = 0;
  v11 = *(_DWORD *)(v5 + 1712);
  if ( (v11 & 0x20000000) == 0 && *(_BYTE *)(v5 + 55) )
  {
    v4 = 1;
    LOBYTE(v11) = PciIsDeviceConfigSpaceUnavailable(v5);
    if ( (_BYTE)v11 )
    {
      v6 = (*(_DWORD *)(v12 + 1688) & 0x1000LL) != 0;
    }
    else
    {
      LOBYTE(v11) = PciReadDeviceConfig(v12, &v15, v13, 8LL);
      if ( (_BYTE)v15 == 1 )
      {
        LOBYTE(v11) = BYTE5(v15) & 1;
        v6 = BYTE5(v15) & 1;
        v7 = (v15 & 0x800000000000LL) != 0;
      }
    }
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v7;
  if ( a4 )
    *a4 = v6;
  return v11;
}
