/*
 * XREFs of ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180114D60
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___ @ 0x18010A98C (Concurrency--task_long_--task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$_Construct_in_place@U?$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x18010B194 (--$_Construct_in_place@U-$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AE.c)
 */

void __fastcall Concurrency::task<long>::_CreateImpl(std::_Ref_count_base **a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  std::_Ref_count_base **v7; // rdi
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  volatile signed __int32 *v10; // rax
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  std::_Ref_count_base **v15; // [rsp+78h] [rbp+38h]
  _QWORD *v16; // [rsp+80h] [rbp+40h]

  v16 = a3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v12,
    a3);
  v13 = *(_QWORD *)(v6 + 16);
  v15 = v12;
  v14 = a2;
  v7 = (std::_Ref_count_base **)operator new(0x1C8uLL);
  v15 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *v7 = (std::_Ref_count_base *)&std::_Ref_count_obj2<Concurrency::details::_Task_impl<long>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_impl<long>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    v7 + 2,
    (__int64)&v14,
    v12);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  *a1 = (std::_Ref_count_base *)(v7 + 2);
  v8 = a1[1];
  a1[1] = (std::_Ref_count_base *)v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( a2 != 2 )
  {
    v9 = *a1;
    *(_OWORD *)v12 = 0LL;
    v10 = (volatile signed __int32 *)a1[1];
    if ( v10 )
    {
      v12[0] = v9;
      v12[1] = (std::_Ref_count_base *)v10;
      _InterlockedIncrement(v10 + 3);
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation((__int64)v9, v12);
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
