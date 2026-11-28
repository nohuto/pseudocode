/*
 * XREFs of ??1?$_Tidy_guard@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180181640
 * Callers:
 *     ??$_Construct@V?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@V21@@Z @ 0x18026919C (--$_Construct@V-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UIdleSampl.c)
 *     _std::deque_unsigned___int64_std::allocator_unsigned___int64___::deque_unsigned___int64_std::allocator_unsigned___int64____::_1_::dtor$1 @ 0x180353F81 (_std--deque_unsigned___int64_std--allocator_unsigned___int64___--deque_unsigned___i_ea_180353F81.c)
 *     _std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample___::_Construct_std::_Deque_unchecked_const_iterator_std::_Deque_val_std::_Deque_simple_types_Microsoft::Diagnostics::IdleSample______std::_Deque_unchecked_const_iterator_std::_Deque_val_std::_Deque_simple_types_Microsoft::Diagnostics::IdleSample________::_1_::dtor$0 @ 0x18036F0C8 (_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft--Diagnostics--IdleSample.c)
 * Callees:
 *     ?_Tidy@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ @ 0x18012B1C8 (-_Tidy@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>::~_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::deque<BitTimePair64>::_Tidy(v1);
}
