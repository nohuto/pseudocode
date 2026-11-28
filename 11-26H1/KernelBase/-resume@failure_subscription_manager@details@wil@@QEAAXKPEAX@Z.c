/*
 * XREFs of ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B258
 * Callers:
 *     WilFailureWatcherResume @ 0x18013B6C0 (WilFailureWatcherResume.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E1C10 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18013B204 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared.c)
 */

void __fastcall wil::details::failure_subscription_manager::resume(_RTL_SRWLOCK *this, unsigned int a2, void *a3)
{
  wil::details::failure_subscription_manager *v3; // rsi
  _RTL_SRWLOCK *v6; // rbp
  char *v7; // rbx
  __int64 i; // rax
  _DWORD *local; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = this;
  v3 = wil::details::g_failure_subscription_manager;
  v6 = (_RTL_SRWLOCK *)((char *)wil::details::g_failure_subscription_manager + 80);
  wil::AcquireSRWLockShared(&v12, (_RTL_SRWLOCK *)wil::details::g_failure_subscription_manager + 10);
  v7 = (char *)v3 + 88;
  for ( i = *((_QWORD *)v3 + 11); i; i = *(_QWORD *)(i + 80) )
  {
    if ( *(void **)(i + 72) == a3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v12,
        0LL);
      local = wil::details::thread_storage<wil::details::thread_data>::get_or_create_local((__int64)v3, a2);
      if ( local )
      {
        wil::AcquireSRWLockExclusive(&v13, v6);
        while ( *(_QWORD *)v7 )
        {
          v10 = *(_QWORD **)v7;
          if ( *(void **)(*(_QWORD *)v7 + 72LL) == a3 )
          {
            if ( v10 )
            {
              do
              {
                v11 = *(_QWORD **)v7;
                if ( *(void **)(*(_QWORD *)v7 + 72LL) != a3 )
                  break;
                *(_QWORD *)v7 = v11[10];
                v11[10] = *(_QWORD *)local;
                *(_QWORD *)local = v11;
                v11[11] = local;
                v11[9] = 0LL;
              }
              while ( *(_QWORD *)v7 );
            }
            break;
          }
          v7 = (char *)(v10 + 10);
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
      }
      break;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
}
