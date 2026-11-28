/*
 * XREFs of ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x180364908
 * Callers:
 *     ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x18008D240 (-RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180364C60 (--0WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<WindowManagementEventsTelemetryAggregator,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x50uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<WindowManagementEventsTelemetryAggregator>::`vftable';
  WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator((WindowManagementEventsTelemetryAggregator *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
