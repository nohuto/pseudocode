/*
 * XREFs of ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@details@Concurrency@@@Z
 * Callers:
 *     ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z
 * Callees:
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr &,Concurrency::details::_TaskCreationCallstack const &>(
        __int64 a1,
        const struct std::exception_ptr *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  _DWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(72LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  Concurrency::details::_ExceptionHolder::_ExceptionHolder((Concurrency::details::_ExceptionHolder *)(v7 + 4), a2, a3);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)a1 = v7 + 4;
  *(_QWORD *)(a1 + 8) = v7;
  return a1;
}
