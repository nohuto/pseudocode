/*
 * XREFs of ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ
 * Callers:
 *     ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ
 * Callees:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<WindowManagementEventsTelemetryAggregator,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(80LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<WindowManagementEventsTelemetryAggregator>::`vftable';
  WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator((WindowManagementEventsTelemetryAggregator *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
