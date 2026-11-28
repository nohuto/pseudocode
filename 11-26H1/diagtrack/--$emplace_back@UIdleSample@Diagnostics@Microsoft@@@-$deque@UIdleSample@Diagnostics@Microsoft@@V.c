/*
 * XREFs of ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802AA9EC
 * Callers:
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_back_internal@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x18016DB5C (--$_Emplace_back_internal@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Mi.c)
 */

__int64 __fastcall std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(
        _QWORD *a1,
        _OWORD *a2)
{
  std::deque<Microsoft::Diagnostics::IdleSample>::_Emplace_back_internal<Microsoft::Diagnostics::IdleSample>(a1, a2);
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[4] - 1LL + a1[3])));
}
