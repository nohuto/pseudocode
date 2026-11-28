/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800EE820
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800E7A20 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_25f664e58d51251c3b0cb88d36936528_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x1801DBEAC (--$-0V_lambda_25f664e58d51251c3b0cb88d36936528_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x1801DC0CC (--$-0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x1801E8E0C (--$-0V_lambda_336c7c013729acc4832deb5947c61f37_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x180205444 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x180205548 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030074 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$_Construct_in_place@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x1800E8CBC (--$_Construct_in_place@U-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV.c)
 */

void __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(
        std::_Ref_count_base **a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r8
  __int64 *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  volatile signed __int32 *v9; // rax
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v16; // [rsp+88h] [rbp+38h]
  _QWORD *v17; // [rsp+90h] [rbp+40h]

  v17 = a3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v12,
    a3);
  v14 = *(_QWORD *)(v6 + 16);
  v16 = &v12;
  v15 = a2;
  v7 = (__int64 *)operator new(0x1D0uLL);
  v16 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *v7 = (__int64)&std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_impl<wil::cloud_store_save_result>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    v7 + 2,
    (__int64)&v15,
    &v12);
  v11[0] = (std::_Ref_count_base *)(v7 + 2);
  v11[1] = (std::_Ref_count_base *)v7;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    a1,
    (__int64 *)v11);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  if ( a2 != 2 )
  {
    v8 = *a1;
    *(_OWORD *)v11 = 0LL;
    v9 = (volatile signed __int32 *)a1[1];
    if ( v9 )
    {
      v11[0] = v8;
      v11[1] = (std::_Ref_count_base *)v9;
      _InterlockedIncrement(v9 + 3);
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation((__int64)v8, v11);
  }
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
