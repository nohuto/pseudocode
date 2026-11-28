/*
 * XREFs of ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B418
 * Callers:
 *     WilFailureWatcherSuspend @ 0x18013B6F0 (WilFailureWatcherSuspend.c)
 * Callees:
 *     ?get_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E1CA0 (-get_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

void __fastcall wil::details::failure_subscription_manager::suspend(_RTL_SRWLOCK *this, unsigned int a2, void *a3)
{
  _RTL_SRWLOCK *v3; // rdi
  _QWORD *local; // rax
  _QWORD **v6; // rbx
  _QWORD *v7; // rdx
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  v3 = (_RTL_SRWLOCK *)wil::details::g_failure_subscription_manager;
  local = (_QWORD *)wil::details::thread_storage<wil::details::thread_data>::get_local(
                      (__int64)wil::details::g_failure_subscription_manager,
                      a2);
  v6 = (_QWORD **)local;
  if ( local && *local )
  {
    wil::AcquireSRWLockExclusive(&v8, v3 + 10);
    while ( 1 )
    {
      v7 = *v6;
      if ( !*v6 )
        break;
      *v6 = (_QWORD *)v7[10];
      if ( *v7 == -1LL )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      }
      else
      {
        v7[11] = 0LL;
        v7[9] = a3;
        v7[10] = v3[11].Ptr;
        v3[11].Ptr = v7;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  }
}
