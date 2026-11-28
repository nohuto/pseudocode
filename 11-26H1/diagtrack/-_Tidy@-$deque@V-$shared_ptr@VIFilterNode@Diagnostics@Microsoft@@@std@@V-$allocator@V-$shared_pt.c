/*
 * XREFs of ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1801E96F4
 * Callers:
 *     ??1?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801E96C4 (--1-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 * Callees:
 *     ?_Reset_map@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1802363A8 (-_Reset_map@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micr.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1802D5408 (-pop_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

__int64 __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(__int64 a1)
{
  __int64 result; // rax

  while ( *(_QWORD *)(a1 + 32) )
    result = std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::pop_back(a1);
  if ( *(_QWORD *)(a1 + 8) )
    return std::deque<Microsoft::Diagnostics::IdleSample>::_Reset_map(a1);
  return result;
}
