/*
 * XREFs of PciSetPowerStateRaw @ 0x1400162D4
 * Callers:
 *     PciPreScanSubtree @ 0x140085788 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, LARGE_INTEGER Interval)
{
  _DWORD *QuadPart; // rdi
  int CapOffsetRaw; // eax
  unsigned int v11; // r12d
  int v13; // edi
  int v14; // eax
  _QWORD v15[2]; // [rsp+30h] [rbp-10h] BYREF

  QuadPart = (_DWORD *)Interval.QuadPart;
  LOWORD(v15[0]) = 0;
  WORD2(v15[0]) = 0;
  if ( Interval.QuadPart )
    *(_DWORD *)Interval.QuadPart = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)v15, 0xBu, 1);
  PciReadConfigRaw(a1, a2, a3, (__int64)v15 + 1, 0xAu, 1);
  if ( LOWORD(v15[0]) != 6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, a2, a3, 1);
    if ( CapOffsetRaw )
    {
      v11 = CapOffsetRaw + 4;
      PciReadConfigRaw(a1, a2, a3, (__int64)v15 + 4, CapOffsetRaw + 4, 2);
      if ( QuadPart )
        *QuadPart = (BYTE4(v15[0]) & 3) + 1;
      if ( (BYTE4(v15[0]) & 3) == a4 - 1 )
        return 0LL;
      if ( KeGetCurrentIrql() )
        return 3221225688LL;
      WORD2(v15[0]) = WORD2(v15[0]) & 0xFFFC | ((_BYTE)a4 - 1) & 3;
      PciWriteConfigRaw(a1, a2, a3, (char *)v15 + 4, v11, 2, v15[0]);
      if ( a4 == 4 )
        return 0LL;
      v13 = 100;
      v14 = 10000;
      while ( v13 )
      {
        Interval.QuadPart = (unsigned int)(-10 * v14);
        Interval.QuadPart -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, &Interval);
        PciReadConfigRaw(a1, a2, a3, (__int64)v15 + 4, v11, 2);
        if ( (BYTE4(v15[0]) & 3) == a4 - 1 )
          return 0LL;
        --v13;
        v14 = 1000;
      }
    }
  }
  return 3221225488LL;
}
