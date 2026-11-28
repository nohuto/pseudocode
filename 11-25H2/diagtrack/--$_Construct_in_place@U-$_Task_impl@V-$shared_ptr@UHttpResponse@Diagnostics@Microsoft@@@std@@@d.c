/*
 * XREFs of ??$_Construct_in_place@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x18002B21C
 * Callers:
 *     ?_Make@?$_Task_ptr@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@PEAV_CancellationTokenState@23@Uscheduler_ptr@3@@Z @ 0x18002AD50 (-_Make@-$_Task_ptr@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180029DC8 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Construct_in_place<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v8,
    a3);
  v8[2] = *(std::_Ref_count_base **)(v4 + 16);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v9,
    v8);
  v9[2] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)a1, v6, v9);
  v7 = v8[1];
  *a1 = &Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::`vftable';
  a1[34] = 0LL;
  a1[35] = 0LL;
  a1[43] = 0LL;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
