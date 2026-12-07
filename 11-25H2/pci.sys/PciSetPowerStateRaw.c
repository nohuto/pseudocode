/*
 * XREFs of PciSetPowerStateRaw
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     PciFindCapOffsetRaw
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, LARGE_INTEGER Interval)
{
  _DWORD *QuadPart; // rdi
  int CapOffsetRaw; // eax
  unsigned int v11; // r12d
  int v13; // edi
  int v14; // eax
  char v15; // [rsp+20h] [rbp-20h]
  ULONG_PTR v16; // [rsp+20h] [rbp-20h]
  __int16 v17; // [rsp+28h] [rbp-18h]
  unsigned __int8 v18; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v19[3]; // [rsp+31h] [rbp-Fh] BYREF
  unsigned __int8 v20[12]; // [rsp+34h] [rbp-Ch] BYREF

  QuadPart = (_DWORD *)Interval.QuadPart;
  v18 = 0;
  *(_WORD *)v20 = 0;
  v19[0] = 0;
  if ( Interval.QuadPart )
  {
    *(_DWORD *)Interval.QuadPart = 0;
  }
  PciReadConfigRaw(a1, a2, a3, &v18, 0xBu, 1);
  PciReadConfigRaw(a1, a2, a3, v19, 0xAu, 1);
  if ( v18 != 6 || v19[0] )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, a2, a3, 1, v15, v17);
    if ( CapOffsetRaw )
    {
      v11 = CapOffsetRaw + 4;
      PciReadConfigRaw(a1, a2, a3, v20, CapOffsetRaw + 4, 2);
      if ( QuadPart )
      {
        *QuadPart = (v20[0] & 3) + 1;
      }
      if ( (v20[0] & 3) == a4 - 1 )
      {
        return 0LL;
      }
      if ( KeGetCurrentIrql() )
      {
        return 3221225688LL;
      }
      LODWORD(v16) = v11;
      *(_WORD *)v20 = *(_WORD *)v20 & 0xFFFC | ((_BYTE)a4 - 1) & 3;
      PciWriteConfigRaw(a1, a2, a3, v20, v16, 2u);
      if ( a4 == 4 )
      {
        return 0LL;
      }
      v13 = 100;
      v14 = 10000;
      while ( v13 )
      {
        Interval.QuadPart = (unsigned int)(-10 * v14);
        Interval.QuadPart -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, &Interval);
        PciReadConfigRaw(a1, a2, a3, v20, v11, 2);
        if ( (v20[0] & 3) == a4 - 1 )
        {
          return 0LL;
        }
        --v13;
        v14 = 1000;
      }
    }
  }
  return 3221225488LL;
}
