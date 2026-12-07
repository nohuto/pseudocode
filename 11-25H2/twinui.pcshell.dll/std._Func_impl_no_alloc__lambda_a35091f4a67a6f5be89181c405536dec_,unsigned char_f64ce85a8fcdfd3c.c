/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_a35091f4a67a6f5be89181c405536dec_@@EV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@std@@EEAAE$$QEAV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc<_lambda_a35091f4a67a6f5be89181c405536dec_,unsigned char,Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-8h]

  v5 = *a2;
  v6 = (std::_Ref_count_base *)a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v7, &v5);
  v3 = *(_QWORD *)(v2 + 64);
  if ( !v3 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 16LL))(v3, &v7);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  return 0;
}
