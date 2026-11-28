/*
 * XREFs of ??4?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180262860
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Assign_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x18025FC1C (--$_Assign_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@UThrea.c)
 */

_QWORD *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::operator=(
        _QWORD *a1,
        _QWORD *a2,
        const unsigned __int64 *a3)
{
  const unsigned __int64 *v4; // r8
  _QWORD *v5; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD *v6[6]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp-80h]
  _QWORD **v8; // [rsp+60h] [rbp-78h]
  _QWORD *v9; // [rsp+68h] [rbp-70h]
  _QWORD **v10; // [rsp+70h] [rbp-68h]
  _QWORD *v11; // [rsp+78h] [rbp-60h]
  _QWORD *v12; // [rsp+80h] [rbp-58h]
  _QWORD v13[2]; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+98h] [rbp-40h] BYREF

  v6[1] = a2;
  if ( a1 != a2 )
  {
    v6[2] = a1;
    v6[3] = a1;
    v14[4] = a1;
    v6[4] = a2;
    v6[5] = a2;
    v14[5] = a2;
    v7 = (_QWORD *)*a2;
    v5 = v7;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v5, 0LL, a3);
    v8 = &v5;
    v11 = v5;
    v9 = *(_QWORD **)*a2;
    v6[0] = v9;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, 0LL, v4);
    v10 = v6;
    v12 = v6[0];
    v13[0] = v11;
    v14[0] = v6[0];
    v13[1] = v13;
    v14[2] = v11;
    v14[1] = v14;
    v14[3] = v6[0];
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Assign_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
      a1,
      v6[0],
      v11);
  }
  return a1;
}
