/*
 * XREFs of ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180364C60
 * Callers:
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x180364908 (--$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA-AV-$shared_ptr@VWindowMan.c)
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z @ 0x1800DA364 (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
WindowManagementEventsTelemetryAggregator *__fastcall WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator(
        WindowManagementEventsTelemetryAggregator *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  int v6; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = operator new(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 28) = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)this + 6);
  QueryPerformanceCounter((LARGE_INTEGER *)this + 5);
  v6 = 0;
  v3 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64)this, (__int64)&v6);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  v6 = 2;
  v4 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64)this, (__int64)&v6);
  *(_OWORD *)v4 = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  return this;
}
