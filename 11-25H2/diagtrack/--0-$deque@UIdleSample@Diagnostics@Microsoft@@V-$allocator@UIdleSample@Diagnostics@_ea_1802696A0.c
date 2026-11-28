/*
 * XREFs of ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802696A0
 * Callers:
 *     ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@AEAV31@@Z @ 0x180269530 (--$construct@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D_ea_180269530.c)
 * Callees:
 *     ??1?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@XZ @ 0x1800811D4 (--1-$_Container_proxy_ptr12@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@AEAV?$allocator@U_Container_proxy@std@@@1@AEAU_Container_base12@1@@Z @ 0x180195458 (--0-$_Container_proxy_ptr12@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@AEAV-$allocator.c)
 *     ??$_Construct@V?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@V12@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@V21@@Z @ 0x18026919C (--$_Construct@V-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UIdleSampl.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::deque<Microsoft::Diagnostics::IdleSample>::deque<Microsoft::Diagnostics::IdleSample>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  char *v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  std::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>(
    v9,
    (__int64)&v10,
    a1);
  v4 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 32);
  v7[0] = a2;
  v7[1] = v4 + v5;
  v8[0] = a2;
  v8[1] = v4;
  std::deque<Microsoft::Diagnostics::IdleSample>::_Construct<std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::Diagnostics::IdleSample>>>,std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<Microsoft::Diagnostics::IdleSample>>>>(
    a1,
    v8,
    (__int64)v7);
  v9[0] = 0LL;
  std::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>::~_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>(v9);
  return a1;
}
