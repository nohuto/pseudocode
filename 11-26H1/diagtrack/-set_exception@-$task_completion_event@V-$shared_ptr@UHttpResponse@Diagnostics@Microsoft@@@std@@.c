/*
 * XREFs of ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1801207D4
 * Callers:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1801A7760 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Cancel@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801E9FA8 (--$_Cancel@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(
        __int64 a1,
        void *a2)
{
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  v6 = retaddr;
  v5 = 0LL;
  __ExceptionPtrCopy(&v5, a2);
  LOBYTE(a1) = Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_Cancel<std::exception_ptr>(
                 a1,
                 &v5,
                 &v6);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v7);
  __ExceptionPtrDestroy(a2);
  return a1;
}
