/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x18017968C
 * Callers:
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180305DC4 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801796CC (--$-0$$V@-$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(_QWORD *a1)
{
  __int64 v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(0x40uLL);
  v2 = std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>(v4);
  *a1 = v2 + 16;
  a1[1] = v2;
  return a1;
}
