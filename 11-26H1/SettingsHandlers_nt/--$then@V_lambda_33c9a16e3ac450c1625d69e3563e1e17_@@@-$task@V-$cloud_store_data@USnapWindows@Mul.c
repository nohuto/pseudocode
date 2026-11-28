/*
 * XREFs of ??$then@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@Z @ 0x1801E05A8
 * Callers:
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6AA0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1800554DC (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180059CF4 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x18005AE5C (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005AF74 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x18005FE34 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1800609D0 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x180061C98 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801DF494 (--$_ThenImpl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V-$funct.c)
 *     ?_ThenGetImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAAEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@XZ @ 0x1801E8570 (-_ThenGetImpl@-$task@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_33c9a16e3ac450c1625d69e3563e1e17_>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 *Impl; // rax
  std::_Ref_count_base **Scheduler; // rax
  void ***v8; // rdx
  _QWORD v10[2]; // [rsp+28h] [rbp-D8h] BYREF
  void *v11; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  _BYTE v14[56]; // [rsp+60h] [rbp-A0h] BYREF
  void *v15; // [rsp+98h] [rbp-68h]
  __int64 v16[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v17[80]; // [rsp+C0h] [rbp-40h] BYREF
  void **v18; // [rsp+110h] [rbp+10h] BYREF
  __int128 v19; // [rsp+118h] [rbp+18h]
  void ***v20; // [rsp+148h] [rbp+48h]
  void *retaddr; // [rsp+178h] [rbp+78h]

  v10[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v14, (__int64)a2);
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v11 = retaddr;
  v14[48] = 1;
  v15 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(v16, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v12);
  Concurrency::task_options::get_continuation_context((__int64)v14, (Concurrency::details::_ContextCallback *)v10);
  Impl = (__int64 *)Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenGetImpl(a1);
  Scheduler = (std::_Ref_count_base **)Concurrency::details::_Task_impl_base::_GetScheduler(*Impl, &v11);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v17,
    (__int64)v14,
    (__int64)v10,
    Scheduler);
  if ( v12[0] )
    std::_Ref_count_base::_Decref(v12[0]);
  v18 = &std::_Func_impl_no_alloc<_lambda_33c9a16e3ac450c1625d69e3563e1e17_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`vftable';
  v19 = *a3;
  v20 = &v18;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>>(
    a1,
    a2,
    (int)&v18,
    (__int64)v17);
  if ( v20 )
  {
    v8 = &v18;
    LOBYTE(v8) = v20 != &v18;
    ((void (__fastcall *)(void ***, void ***))(*v20)[4])(v20, v8);
    v20 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v17);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v10);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v14);
  return a2;
}
