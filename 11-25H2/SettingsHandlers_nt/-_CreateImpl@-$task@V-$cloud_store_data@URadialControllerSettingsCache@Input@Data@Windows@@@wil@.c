/*
 * XREFs of ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18026C740
 * Callers:
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x18025D34C (--$-0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800588F4 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AC70 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800B5010 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$_Construct_in_place@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x180262108 (--$_Construct_in_place@U-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_CreateImpl(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  _DWORD *v12; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-18h]
  __int64 v17; // [rsp+A0h] [rbp+38h] BYREF
  __int64 *v18; // [rsp+A8h] [rbp+40h]
  _QWORD *v19; // [rsp+B0h] [rbp+48h]
  _DWORD *v20; // [rsp+B8h] [rbp+50h]

  v19 = a3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v14,
    a3);
  v16 = *(_QWORD *)(v6 + 16);
  v18 = &v14;
  v17 = a2;
  v7 = operator new(0x190uLL);
  v20 = v7;
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    (_QWORD *)v7 + 2,
    (__int64)&v17,
    &v14);
  v12 = v7 + 4;
  v13 = (std::_Ref_count_base *)v7;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    a1,
    (__int64 *)&v12);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( a2 != 2 )
  {
    v8 = *a1;
    v11 = 0LL;
    v9 = a1[1];
    if ( v9 )
    {
      *(_QWORD *)&v11 = v8;
      *((_QWORD *)&v11 + 1) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v8, &v11);
  }
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
