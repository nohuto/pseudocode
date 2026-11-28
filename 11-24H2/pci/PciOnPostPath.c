/*
 * XREFs of PciOnPostPath @ 0x14007F8A0
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciFindBusByLocation @ 0x140020D04 (PciFindBusByLocation.c)
 *     PciBridgeOnVGAPath @ 0x140021310 (PciBridgeOnVGAPath.c)
 */

bool __fastcall PciOnPostPath(__int64 a1)
{
  char v2; // bl
  int v3; // edx
  __int64 v4; // rsi
  unsigned int v5; // r9d
  int v6; // r8d
  int v7; // r9d
  _QWORD *BusByLocation; // rax
  char v9; // al
  int v11; // ecx

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 1688) & 0x4000000) == 0 )
  {
    if ( PciPostVgaDeviceId )
    {
      v3 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3);
      v4 = 0LL;
      while ( (unsigned int)v4 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
      {
        v5 = *(unsigned __int16 *)(*(_QWORD *)(PciPostVgaDeviceId + 8) + 2 * v4);
        v6 = (unsigned __int8)v5;
        v7 = v5 >> 8;
        if ( v3 == (unsigned __int8)*(_DWORD *)(a1 + 32) )
        {
          v11 = *(_DWORD *)(a1 + 36);
          if ( v6 == (v11 & 0x1F) && v7 == (unsigned __int8)v11 >> 5 )
            return v2;
        }
        BusByLocation = PciFindBusByLocation(*(_WORD *)PciPostVgaDeviceId, v3, v6, v7, 0);
        if ( !BusByLocation )
          break;
        v4 = (unsigned int)(v4 + 1);
        v3 = (unsigned __int8)*((_DWORD *)BusByLocation + 73);
      }
    }
    v9 = *(_BYTE *)(a1 + 45);
    if ( v9 )
    {
      if ( v9 == 3 )
      {
        if ( !*(_BYTE *)(a1 + 46) )
          return v2;
      }
      else if ( v9 == 6 )
      {
        return PciBridgeOnVGAPath(a1);
      }
    }
    else if ( *(_BYTE *)(a1 + 46) == 1 )
    {
      return v2;
    }
    return 0;
  }
  return v2;
}
