/*
 * XREFs of GetPackedBitValue @ 0x1400BCC50
 * Callers:
 *     NtfsFreeReservedClusters @ 0x140132E30 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackedBitValue(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r10d
  unsigned int v4; // r9d
  unsigned int v6; // r11d
  unsigned __int64 v7; // r8
  int v8; // ecx
  unsigned int v9; // eax
  int v10; // ebx
  unsigned int v11; // r8d
  char v12; // cl

  v3 = 0;
  v4 = a2;
  v6 = 0;
  if ( a2 )
  {
    v7 = a3 * a2;
    v8 = v7 & 0x1F;
    v9 = 32 - v8;
    v10 = *(_DWORD *)(a1 + 4 * (v7 >> 5)) >> v8;
    do
    {
      v11 = v4;
      if ( v4 >= v9 )
        v11 = v9;
      v12 = v3;
      v3 += v11;
      v6 |= (v10 & ((1 << v11) - 1)) << v12;
      v4 -= v11;
    }
    while ( v4 );
  }
  return v6;
}
