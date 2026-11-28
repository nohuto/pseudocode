/*
 * XREFs of ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180269504
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x1802692B4 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026985C (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::construct<std::deque<Microsoft::Diagnostics::IdleSample>,>(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  return std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(a2);
}
