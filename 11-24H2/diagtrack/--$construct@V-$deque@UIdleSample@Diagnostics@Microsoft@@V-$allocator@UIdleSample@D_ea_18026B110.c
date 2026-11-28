/*
 * XREFs of ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@AEAV31@@Z @ 0x18026B110
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x18026AE94 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::construct<std::deque<Microsoft::Diagnostics::IdleSample>,std::deque<Microsoft::Diagnostics::IdleSample> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return std::deque<Microsoft::Diagnostics::IdleSample>::deque<Microsoft::Diagnostics::IdleSample>(a2, a3);
}
