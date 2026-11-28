/*
 * XREFs of ??$emplace_back@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAA?A_T$$QEAUMonitorData@PaintBatch@@@Z @ 0x1801403E4
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801400D8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x180140444 (--$_Emplace_reallocate@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@.c)
 */

__int64 __fastcall std::vector<PaintBatch::MonitorData>::emplace_back<PaintBatch::MonitorData>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>(a1, v3, a2);
  v4 = *a2;
  *a2 = 0LL;
  *(_QWORD *)v3 = v4;
  *(_DWORD *)(v3 + 8) = *((_DWORD *)a2 + 2);
  *(_OWORD *)(v3 + 12) = *(_OWORD *)((char *)a2 + 12);
  *(_DWORD *)(v3 + 28) = *((_DWORD *)a2 + 7);
  *(_BYTE *)(v3 + 32) = *((_BYTE *)a2 + 32);
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v5 + 40;
  return v5;
}
