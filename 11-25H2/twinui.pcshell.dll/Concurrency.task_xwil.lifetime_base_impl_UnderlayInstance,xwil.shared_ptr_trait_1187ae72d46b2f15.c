/*
 * XREFs of ?_CreateImpl@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 * Callers:
 *     ??$?0V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAA@V?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@1@AEBVtask_options@1@@Z
 * Callees:
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+38h]
  _QWORD *v18; // [rsp+90h] [rbp+40h]

  v18 = a3;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v13, a3);
  v15 = *(_QWORD *)(v6 + 16);
  v17 = &v13;
  v16 = a2;
  v17 = (__int64 *)operator new(384LL);
  v7 = std::_Ref_count_obj2<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::_Ref_count_obj2<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>(
         (__int64)v17,
         (__int64)&v16,
         &v13);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  *a1 = v7 + 16;
  v8 = (std::_Ref_count_base *)a1[1];
  a1[1] = v7;
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  if ( a2 != 2 )
  {
    v9 = *a1;
    v12 = 0LL;
    v10 = a1[1];
    if ( v10 )
    {
      *(_QWORD *)&v12 = v9;
      *((_QWORD *)&v12 + 1) = v10;
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v9, &v12);
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
