/*
 * XREFs of ??1?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@XZ @ 0x180171B28
 * Callers:
 *     ??$_Construct@V?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@V12@@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXV?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@1@V21@@Z @ 0x1801ADCE4 (--$_Construct@V-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@s.c)
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802AAAE0 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@_ea_1802AAAE0.c)
 *     _std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample___::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample____::_1_::dtor$0 @ 0x18037D6E5 (_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft--Diagnostics--IdleSample.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>::~_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::_Deallocate<16>(v1, 16LL);
  return result;
}
