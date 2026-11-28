/*
 * XREFs of ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FAB8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FBBC (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FCCC (-_CreateImpl@-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concur.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800EE820 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180114D60 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801E78D0 (-_CreateImpl@-$task@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wi.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801E79E0 (-_CreateImpl@-$task@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EC8D0 (-_CreateImpl@-$task@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@w.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180215310 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Con.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180215414 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180046250 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800588D4 (--0-$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x1800597BC (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180060DAC (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_RegisterCancellation(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r9
  struct Concurrency::details::_CancellationTokenRegistration *v5; // r9
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]
  Concurrency::details::_CancellationTokenRegistration *v9; // [rsp+40h] [rbp+8h]

  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(&v7, a2);
  v9 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xD0uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v9);
  *v4 = &Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::`vftable';
  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(v4 + 24, &v7);
  *(_QWORD *)(a1 + 128) = v5;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(
    *(Concurrency::details::_CancellationTokenState **)(a1 + 120),
    v5);
  if ( v8 )
    std::_Ref_count_base::_Decwref(v8);
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
    std::_Ref_count_base::_Decwref(v6);
}
