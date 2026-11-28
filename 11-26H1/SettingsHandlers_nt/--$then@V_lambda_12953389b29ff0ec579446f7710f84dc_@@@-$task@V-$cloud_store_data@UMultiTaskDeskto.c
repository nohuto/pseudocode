/*
 * XREFs of ??$then@V_lambda_12953389b29ff0ec579446f7710f84dc_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12953389b29ff0ec579446f7710f84dc_@@@Z @ 0x1801EAB28
 * Callers:
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC330 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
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
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180060D70 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x180061C98 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EA168 (--$_ThenImpl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::then<_lambda_12953389b29ff0ec579446f7710f84dc_>(
        __int64 *a1,
        _QWORD *a2,
        __int128 *a3)
{
  std::_Ref_count_base **Scheduler; // rax
  void ***v7; // rdx
  _QWORD v9[2]; // [rsp+28h] [rbp-D8h] BYREF
  void *v10; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  _BYTE v13[56]; // [rsp+60h] [rbp-A0h] BYREF
  void *v14; // [rsp+98h] [rbp-68h]
  __int64 v15[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v16[80]; // [rsp+C0h] [rbp-40h] BYREF
  void **v17; // [rsp+110h] [rbp+10h] BYREF
  __int128 v18; // [rsp+118h] [rbp+18h]
  void ***v19; // [rsp+148h] [rbp+48h]
  void *retaddr; // [rsp+178h] [rbp+78h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13, (__int64)a2);
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v10 = retaddr;
  v13[48] = 1;
  v14 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(v15, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v11);
  Concurrency::task_options::get_continuation_context((__int64)v13, (Concurrency::details::_ContextCallback *)v9);
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Scheduler = (std::_Ref_count_base **)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v10);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v16,
    (__int64)v13,
    (__int64)v9,
    Scheduler);
  if ( v11[0] )
    std::_Ref_count_base::_Decref(v11[0]);
  v17 = &std::_Func_impl_no_alloc<_lambda_12953389b29ff0ec579446f7710f84dc_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::`vftable';
  v18 = *a3;
  v19 = &v17;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (int)&v17,
    (__int64)v16);
  if ( v19 )
  {
    v7 = &v17;
    LOBYTE(v7) = v19 != &v17;
    ((void (__fastcall *)(void ***, void ***))(*v19)[4])(v19, v7);
    v19 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v16);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  return a2;
}
