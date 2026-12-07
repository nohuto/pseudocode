/*
 * XREFs of ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreationCallstack@23@@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAV_TaskCreationCallstack@details@Concurrency@@@Z
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,Concurrency::details::_TaskCreationCallstack>(
        _QWORD *a1,
        __int64 a2,
        void **a3)
{
  char *v7; // [rsp+50h] [rbp+8h]

  v7 = (char *)operator new(72LL);
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  *((_DWORD *)v7 + 4) = 0;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  __ExceptionPtrCopy((__int64)(v7 + 24), a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack((void **)v7 + 5, a3);
  *a1 = v7 + 16;
  a1[1] = v7;
  return a1;
}
