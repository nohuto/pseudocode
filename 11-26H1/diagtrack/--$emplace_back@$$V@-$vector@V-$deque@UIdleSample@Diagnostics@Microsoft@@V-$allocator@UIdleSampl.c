/*
 * XREFs of ??$emplace_back@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x1802AA9AC
 * Callers:
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAD08 (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x1802AA734 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802AA980 (--$construct@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 */

char *__fastcall std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::emplace_back<>(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v3; // rcx

  v1 = (_QWORD *)a1[1];
  if ( v1 == (_QWORD *)a1[2] )
    return std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Emplace_reallocate<>(a1, (__int64)v1);
  std::_Default_allocator_traits<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::construct<std::deque<Microsoft::Diagnostics::IdleSample>,>(
    (__int64)a1,
    v1);
  v3 = a1[1];
  a1[1] = v3 + 40;
  return (char *)v3;
}
