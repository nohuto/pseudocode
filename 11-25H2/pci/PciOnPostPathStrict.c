/*
 * XREFs of PciOnPostPathStrict @ 0x1400264DC
 * Callers:
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 * Callees:
 *     PciFindBusByLocation @ 0x140020D04 (PciFindBusByLocation.c)
 */

char __fastcall PciOnPostPathStrict(__int64 a1)
{
  char v2; // bl
  KIRQL CurrentIrql; // al
  __int64 v4; // r10
  char v5; // bp
  unsigned int v6; // edi
  int v7; // edx
  unsigned int v8; // r9d
  int v9; // r8d
  int v10; // r9d
  int v11; // ecx
  _QWORD *BusByLocation; // rax

  v2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v4 = PciPostVgaDeviceId;
  v5 = CurrentIrql != 0;
  if ( PciPostVgaDeviceId )
  {
    v6 = 0;
    v7 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3);
    if ( *(_WORD *)(PciPostVgaDeviceId + 6) )
    {
      while ( 1 )
      {
        v8 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2LL * v6);
        v9 = (unsigned __int8)v8;
        v10 = v8 >> 8;
        if ( v7 == (unsigned __int8)*(_DWORD *)(a1 + 32) )
        {
          v11 = *(_DWORD *)(a1 + 36);
          if ( v9 == (v11 & 0x1F) && v10 == (unsigned __int8)v11 >> 5 )
            break;
        }
        BusByLocation = PciFindBusByLocation(*(_WORD *)v4, v7, v9, v10, v5);
        if ( BusByLocation )
        {
          ++v6;
          v4 = PciPostVgaDeviceId;
          v7 = (unsigned __int8)*((_DWORD *)BusByLocation + 73);
          if ( v6 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
            continue;
        }
        return v2;
      }
      return 1;
    }
  }
  return v2;
}
