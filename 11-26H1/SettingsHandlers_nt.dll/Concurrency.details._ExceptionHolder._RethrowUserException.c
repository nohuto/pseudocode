/*
 * XREFs of ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$6
 * Callees:
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 */

void __fastcall __noreturn Concurrency::details::_ExceptionHolder::_RethrowUserException(
        Concurrency::details::_ExceptionHolder *this)
{
  volatile __int32 *v1; // rcx
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)std::_Atomic_storage<long,4>::load((unsigned int *)this) )
  {
    _InterlockedExchange(v1, 1);
  }
  v2 = 0LL;
  __ExceptionPtrCopy((__int64)&v2, (__int64)(v1 + 2));
  std::rethrow_exception(&v2);
  JUMPOUT(0x1800FB82CLL);
}
