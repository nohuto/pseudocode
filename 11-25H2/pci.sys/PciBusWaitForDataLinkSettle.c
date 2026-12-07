/*
 * XREFs of PciBusWaitForDataLinkSettle
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     PciBus_RetireChildPowerIrps
 * Callees:
 *     _guard_dispatch_icall
 *     PciGetBusDataLinkSettleTime
 *     PciReadSlotConfig
 */

char __fastcall PciBusWaitForDataLinkSettle(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  __int64 v9; // rdx
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  ULONGLONG v11; // [rsp+60h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = 0;
  v11 = 0LL;
  v10 = 0;
  if ( !v2 || !*(_QWORD *)(v2 + 1008) )
  {
    return 0;
  }
  PciGetBusDataLinkSettleTime(a1, &v11);
  v7 = *(_QWORD *)(a1 + 144);
  v8 = *(_DWORD **)(v7 + 1008);
  if ( ((*v8 - 4) & 0xFFFFFFFD) == 0 && (v8[593] & 0x100000) != 0 )
  {
    Interval.QuadPart = (__int64)(-10LL * v11) / 10;
    if ( Interval.QuadPart )
    {
      while ( v3 < 0xA )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 1008LL) + 8LL);
        PciReadSlotConfig(
          *(_QWORD *)(*(_QWORD *)v9 + 104LL),
          *(_DWORD *)(v9 + 8),
          (unsigned __int8 *)&v10,
          *(unsigned __int8 *)(v9 + 929) + 18,
          2u);
        if ( ((v10 & 0x2000) != 0) == a2 )
        {
          return 1;
        }
        KeDelayExecutionThread(0, 0, &Interval);
        ++v3;
      }
    }
    return 0;
  }
  (*(void (__fastcall **)(_QWORD, ULONGLONG *))(v7 + 1024))(*(_QWORD *)(v7 + 1040), &v11);
  return 1;
}
