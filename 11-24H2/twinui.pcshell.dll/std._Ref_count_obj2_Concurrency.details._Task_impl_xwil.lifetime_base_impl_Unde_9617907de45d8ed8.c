/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z
 * Callers:
 *     ?_CreateImpl@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall std::_Ref_count_obj2<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::_Ref_count_obj2<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>::`vftable';
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v9, a3);
  v9[2] = *(std::_Ref_count_base **)(v4 + 16);
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v10, v9);
  v10[2] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1 + 16, v6, v10);
  v7 = v9[1];
  *(_QWORD *)(a1 + 16) = &Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::`vftable';
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_BYTE *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 376) = 0LL;
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return a1;
}
