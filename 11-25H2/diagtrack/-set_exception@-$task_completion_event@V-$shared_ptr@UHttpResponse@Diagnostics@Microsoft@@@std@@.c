/*
 * XREFs of ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802F29F8
 * Callers:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1802F1F74 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802F1290 (--$_StoreException@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diag.c)
 *     ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802F22C0 (-_CancelInternal@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(
        __int64 **a1,
        void *a2)
{
  char v4; // bl
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  void *v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  v9 = 0LL;
  v4 = 0;
  v10 = 0LL;
  v8 = retaddr;
  v6 = 0LL;
  __ExceptionPtrCopy(&v6, a2);
  v7 = 0LL;
  __ExceptionPtrCopy(&v7, &v6);
  if ( Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
         (__int64 *)a1,
         &v7,
         (const struct Concurrency::details::_TaskCreationCallstack *)&v8) )
  {
    v4 = Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(a1);
  }
  __ExceptionPtrDestroy(&v6);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v9);
  __ExceptionPtrDestroy(a2);
  return v4;
}
