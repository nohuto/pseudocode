/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801EF810
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18011C160 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$5 @ 0x180371632 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$5.c)
 * Callees:
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801EF864 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  volatile __int32 *v1; // rcx
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)std::_Atomic_storage<long,4>::load(this) )
    _InterlockedExchange(v1, 1);
  v2 = 0LL;
  __ExceptionPtrCopy(&v2, (const void *)(v1 + 2));
  __ExceptionPtrRethrow(&v2);
  __debugbreak();
  JUMPOUT(0x1801EF85ELL);
}
