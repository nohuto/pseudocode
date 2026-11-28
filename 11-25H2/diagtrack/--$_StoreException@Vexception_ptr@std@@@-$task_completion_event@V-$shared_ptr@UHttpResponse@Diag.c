/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802F1290
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802F29F8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YAXAEAU_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@23@@Z @ 0x1802F07EC (--$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCr.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
        __int64 *a1,
        void *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  std::_Mutex_base *v6; // rbx
  __int64 v7; // rax
  char v8; // r14
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rcx
  _DWORD *v12; // [rsp+20h] [rbp-58h]
  _OWORD v13[5]; // [rsp+28h] [rbp-50h] BYREF

  v6 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v6);
  v7 = *a1;
  if ( *(_BYTE *)(*a1 + 88) || *(_BYTE *)(v7 + 89) || *(_QWORD *)(v7 + 72) )
  {
    v8 = 0;
  }
  else
  {
    v13[0] = 0LL;
    __ExceptionPtrCopy(v13, a2);
    v12 = operator new(0x48uLL);
    *(_OWORD *)v12 = 0LL;
    v8 = 1;
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
    std::_Construct_in_place<Concurrency::details::_ExceptionHolder,std::exception_ptr &,Concurrency::details::_TaskCreationCallstack const &>(
      (Concurrency::details::_ExceptionHolder *)(v12 + 4),
      (const struct std::exception_ptr *)v13,
      a3);
    __ExceptionPtrDestroy(v13);
    v9 = *a1;
    *(_QWORD *)(v9 + 72) = v12 + 4;
    v10 = *(std::_Ref_count_base **)(v9 + 80);
    *(_QWORD *)(v9 + 80) = v12;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  _Mtx_unlock(v6);
  __ExceptionPtrDestroy(a2);
  return v8;
}
