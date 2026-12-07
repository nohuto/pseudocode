/*
 * XREFs of ?set@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@AEBV012@@Z
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@QEAAXVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::set(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdi
  char v6; // r12
  std::_Mutex_base *v7; // rbx
  __int64 *v8; // rcx
  char v9; // si
  Concurrency::details::_Task_impl_base **i; // rbx
  __int64 v11; // rdx
  Concurrency::details::_Task_impl_base *v12; // rdi
  void *v13; // rbx
  void *v14; // rbx
  __int128 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  _BYTE v18[40]; // [rsp+38h] [rbp-28h] BYREF

  v4 = *a1;
  if ( *((_BYTE *)*a1 + 104) || *((_BYTE *)v4 + 105) )
  {
LABEL_17:
    v9 = 0;
    goto LABEL_18;
  }
  v16 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v6 = 0;
  v7 = (std::_Mutex_base *)(v4 + 3);
  std::_Mutex_base::lock(v7);
  v8 = *a1;
  v9 = 1;
  if ( !*((_BYTE *)*a1 + 104) && !*((_BYTE *)v8 + 105) )
  {
    xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::operator=(
      (__int64)(v8 + 7),
      a2);
    *((_BYTE *)*a1 + 104) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::swap(
      (__int64 *)&v16,
      *a1);
    v6 = 1;
    v5 = v17;
  }
  _Mtx_unlock(v7);
  if ( !v6 )
  {
    v14 = (void *)v16;
    if ( (_QWORD)v16 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v16, *((__int64 *)&v16 + 1));
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v5 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    goto LABEL_17;
  }
  for ( i = (Concurrency::details::_Task_impl_base **)v16; ; i += 2 )
  {
    v11 = *((_QWORD *)&v16 + 1);
    if ( i == *((Concurrency::details::_Task_impl_base ***)&v16 + 1) )
    {
      break;
    }
    v12 = *i;
    if ( *((_DWORD *)*i + 2) == 2 )
    {
      LOBYTE(v11) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*i, v11);
    }
    else
    {
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
        (__int64)v18,
        *a1 + 7);
      Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_FinalizeAndRunContinuations(
        v12,
        (__int64)v18);
    }
  }
  v13 = (void *)v16;
  if ( (_QWORD)v16 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v16, *((__int64 *)&v16 + 1));
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v17 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
  }
LABEL_18:
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a2);
  return v9;
}
