/*
 * XREFs of ExpressRestoreTphRequesterCapability @ 0x14001D6E0
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x140031E70 (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall ExpressRestoreTphRequesterCapability(__int64 a1)
{
  unsigned int v2; // r9d
  unsigned __int8 *v3; // rdx

  if ( *(_BYTE *)(a1 + 2406) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2416), *(unsigned __int16 *)(a1 + 2404) + 8, 4u);
    v2 = (HIWORD(*(_DWORD *)(a1 + 2412)) & 0x7FF) + 1;
    if ( ((*(_DWORD *)(a1 + 2412) >> 9) & 3) == 1 )
    {
      v3 = *(unsigned __int8 **)(a1 + 2424);
      if ( v2 > 0x40 )
        v2 = 64;
      if ( v3 )
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v3, *(unsigned __int16 *)(a1 + 2404) + 12, 2 * v2);
    }
    else if ( ((*(_DWORD *)(a1 + 2412) >> 9) & 3) == 2 )
    {
      ExpressRestoreTphMsiXStEntries(a1, v2);
    }
  }
  return 0LL;
}
