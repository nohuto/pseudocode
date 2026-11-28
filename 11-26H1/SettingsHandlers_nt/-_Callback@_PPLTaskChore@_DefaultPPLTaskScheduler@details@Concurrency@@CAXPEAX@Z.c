/*
 * XREFs of ?_Callback@_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@CAXPEAX@Z @ 0x18005EE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@U?$default_delete@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@@std@@@std@@QEAA@XZ @ 0x18005A51C (--1-$unique_ptr@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@U-$default_delete@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback(
        Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *a1)
{
  unsigned int v1; // edx
  Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  (*((void (__fastcall **)(_QWORD))a1 + 3))(*((_QWORD *)a1 + 4));
  std::unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>::~unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>(
    &v2,
    v1);
}
