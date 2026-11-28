/*
 * XREFs of ??$_Construct_in_place@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x180055774
 * Callers:
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FBBC (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800582F0 (--0-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@w.c)
 */

__int64 __fastcall std::_Construct_in_place<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r8
  __int64 *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r10
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v8,
    a3);
  v5 = *v4;
  v8[2] = *(_QWORD *)(v3 + 16);
  return Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
           v6,
           v5,
           v8);
}
