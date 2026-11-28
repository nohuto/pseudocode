/*
 * XREFs of ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x180148E80
 * Callers:
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x180148C54 (--$_Emplace_reallocate@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1800ABCA8 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<PaintBatch::MonitorData *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 12;
    v5 = (char *)a3 - a1;
    do
    {
      v6 = *(_QWORD *)(v4 - 12);
      *(_QWORD *)(v4 - 12) = 0LL;
      *a3 = v6;
      a3 += 5;
      *(_DWORD *)&v5[v4 - 4] = *(_DWORD *)(v4 - 4);
      *(_OWORD *)&v5[v4] = *(_OWORD *)v4;
      *(_DWORD *)&v5[v4 + 16] = *(_DWORD *)(v4 + 16);
      v5[v4 + 20] = *(_BYTE *)(v4 + 20);
      v4 += 40LL;
    }
    while ( v4 - 12 != a2 );
  }
  std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(a3, a3);
  return a3;
}
