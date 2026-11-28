/*
 * XREFs of ??0?$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@@Z @ 0x18004602C
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180045E6C (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::__move @ 0x180105EB0 (wistd--__function--__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(un_ea_180105EB0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::wnf_subscription_state<unsigned long>::wnf_subscription_state<unsigned long>(
        _QWORD *a1,
        __int64 a2)
{
  void (*v4)(void); // rax

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<unsigned long>::`vftable';
  if ( *(_QWORD *)(a2 + 112) )
  {
    a1[16] = a1 + 3;
    v4 = *(void (**)(void))(**(_QWORD **)(a2 + 112) + 16LL);
    if ( (char *)v4 == (char *)wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::__move )
      wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::__move();
    else
      v4();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  else
  {
    a1[16] = 0LL;
  }
  return a1;
}
