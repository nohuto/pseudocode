/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801A7C24
 * Callers:
 *     ??$_Cancel@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801E9FA8 (--$_Cancel@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x18011BCDC (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_ToExceptionHolder@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@Vexception_ptr@4@AEBV_TaskCreationCallstack@details@2@@Z @ 0x1803151F0 (-_ToExceptionHolder@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // rbx
  char v7; // di
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-30h]

  v6 = (std::_Mutex_base *)(*(_QWORD *)a1 + 24LL);
  std::_Mutex_base::lock(v6);
  v7 = 0;
  if ( !Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1)
    && !*(_QWORD *)(*(_QWORD *)a1 + 120LL) )
  {
    v14 = 0LL;
    __ExceptionPtrCopy(&v14, a2);
    v8 = (__int64 *)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_ToExceptionHolder(
                      v15,
                      &v14,
                      a3);
    v9 = *(_QWORD *)a1;
    v10 = *v8;
    v11 = v8[1];
    *v8 = 0LL;
    v8[1] = 0LL;
    *(_QWORD *)(v9 + 120) = v10;
    v12 = *(std::_Ref_count_base **)(v9 + 128);
    *(_QWORD *)(v9 + 128) = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    v7 = 1;
  }
  _Mtx_unlock(v6);
  __ExceptionPtrDestroy(a2);
  return v7;
}
