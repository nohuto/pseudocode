/*
 * XREFs of ??$_Cancel@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801E9FA8
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1801207D4 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801A7C24 (--$_StoreException@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diag.c)
 *     ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x180314BB4 (-_CancelInternal@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_Cancel<std::exception_ptr>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  char v6; // al
  char v7; // bl
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  __ExceptionPtrCopy(&v9, a2);
  v6 = Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
         a1,
         &v9,
         a3);
  v7 = 0;
  if ( v6 )
    v7 = Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(a1);
  __ExceptionPtrDestroy(a2);
  return v7;
}
