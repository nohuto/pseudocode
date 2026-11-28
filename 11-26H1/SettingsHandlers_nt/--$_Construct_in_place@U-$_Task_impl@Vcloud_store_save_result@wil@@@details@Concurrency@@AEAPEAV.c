/*
 * XREFs of ??$_Construct_in_place@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x1800E8CBC
 * Callers:
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800EE820 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800598E4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 */

void __fastcall std::_Construct_in_place<Concurrency::details::_Task_impl<wil::cloud_store_save_result>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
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

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v8,
    a3);
  v8[2] = *(std::_Ref_count_base **)(v4 + 16);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v9,
    v8);
  v9[2] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)a1, v6, (__int64)v9);
  v7 = v8[1];
  *a1 = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  a1[46] = 0LL;
  a1[55] = 0LL;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
