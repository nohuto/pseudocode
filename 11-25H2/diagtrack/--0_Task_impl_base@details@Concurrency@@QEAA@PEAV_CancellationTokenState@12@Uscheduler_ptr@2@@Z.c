/*
 * XREFs of ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180029DC8
 * Callers:
 *     ??$_Construct_in_place@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x18002B21C (--$_Construct_in_place@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@d.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z @ 0x180029EA0 (--0_TaskCollectionBaseImpl@details@Concurrency@@QEAA@Uscheduler_ptr@2@@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_Task_impl_base(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::_Ref_count_base *v6; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &Concurrency::details::_Task_impl_base::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::_Mutex_base::_Mutex_base((_Mtx_t)(a1 + 32), 0);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v8,
    a3);
  v8[2] = a3[2];
  Concurrency::details::_TaskCollectionBaseImpl::_TaskCollectionBaseImpl(a1 + 88, v8);
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 256) = a1;
  *(_WORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 72) = a2;
  if ( a2 != 2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  v6 = (std::_Ref_count_base *)a3[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
