/*
 * XREFs of ?_CreateImpl@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EC8D0
 * Callers:
 *     ??$?0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x1801E8CF0 (--$-0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@-$task@V-$cloud_store_data@UMultiTaskDesktop@M.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030074 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$_Construct_in_place@U?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x1801E9D24 (--$_Construct_in_place@U-$_Task_impl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings.c)
 */

void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_CreateImpl(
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
  v7 = (__int64 *)operator new(0x1E8uLL);
  v16 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *v7 = (__int64)&std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    (__int64)(v7 + 2),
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
