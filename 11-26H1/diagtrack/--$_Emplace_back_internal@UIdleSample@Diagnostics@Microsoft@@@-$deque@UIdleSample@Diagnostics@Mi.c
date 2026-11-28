/*
 * XREFs of ??$_Emplace_back_internal@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x18016DB5C
 * Callers:
 *     ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802AA9EC (--$emplace_back@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Microsoft@@V.c)
 * Callees:
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FF020 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

_OWORD *__fastcall std::deque<Microsoft::Diagnostics::IdleSample>::_Emplace_back_internal<Microsoft::Diagnostics::IdleSample>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  _OWORD *result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
  a1[3] &= a1[2] - 1LL;
  v4 = a1[3] + a1[4];
  v5 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock(a1, v4);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
  result = (_OWORD *)std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
                       a1,
                       v4);
  *result = *a2;
  ++a1[4];
  return result;
}
