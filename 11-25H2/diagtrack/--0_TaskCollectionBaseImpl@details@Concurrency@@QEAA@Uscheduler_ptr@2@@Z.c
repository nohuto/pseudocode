/*
 * XREFs of ??0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z @ 0x180029EA0
 * Callers:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180029DC8 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Concurrency::details::_TaskCollectionBaseImpl::_TaskCollectionBaseImpl(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  _Cnd_init_in_situ((_Cnd_t)a1);
  std::_Mutex_base::_Mutex_base((_Mtx_t)(a1 + 72), 0);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 104),
    a2);
  *(_QWORD *)(v4 + 16) = a2[2];
  *(_DWORD *)(a1 + 128) = 0;
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
