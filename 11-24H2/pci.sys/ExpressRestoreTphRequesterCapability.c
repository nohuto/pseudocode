/*
 * XREFs of ExpressRestoreTphRequesterCapability
 * Callers:
 *     PciUpdateHardware
 * Callees:
 *     ExpressRestoreTphMsiXStEntries
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressRestoreTphRequesterCapability(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int8 *v4; // rdx

  if ( *(_BYTE *)(a1 + 2406) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2416), *(unsigned __int16 *)(a1 + 2404) + 8, 4u);
    v3 = (HIWORD(*(_DWORD *)(a1 + 2412)) & 0x7FFu) + 1;
    if ( ((*(_DWORD *)(a1 + 2412) >> 9) & 3) == 1 )
    {
      v4 = *(unsigned __int8 **)(a1 + 2424);
      if ( (unsigned int)v3 > 0x40 )
      {
        LODWORD(v3) = 64;
      }
      if ( v4 )
      {
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v4, *(unsigned __int16 *)(a1 + 2404) + 12, 2 * v3);
      }
    }
    else if ( ((*(_DWORD *)(a1 + 2412) >> 9) & 3) == 2 )
    {
      ExpressRestoreTphMsiXStEntries(a1, v3, v2, v3);
    }
  }
  return 0LL;
}
