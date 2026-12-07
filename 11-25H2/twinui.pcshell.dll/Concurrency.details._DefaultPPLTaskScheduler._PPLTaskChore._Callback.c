/*
 * XREFs of ?_Callback@_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@U?$default_delete@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@@std@@@std@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback(
        Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *a1)
{
  struct Concurrency::details::_Threadpool_chore *v1; // rdx
  Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  (*((void (__fastcall **)(_QWORD))a1 + 3))(*((_QWORD *)a1 + 4));
  std::unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>::~unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>(
    &v2,
    v1);
}
