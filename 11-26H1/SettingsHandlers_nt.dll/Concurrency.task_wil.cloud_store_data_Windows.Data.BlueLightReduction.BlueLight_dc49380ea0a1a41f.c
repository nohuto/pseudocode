/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___
 * Callers:
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??$_ThenImpl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_b220e006eac5c2ef40d0e33ed725feab__const_&_0_
 */

_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  std::_Ref_count_base **Scheduler; // rax
  _QWORD *v7; // rdx
  _QWORD v9[2]; // [rsp+28h] [rbp-D8h] BYREF
  void *v10; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  Concurrency::details::_RefCounter *v13[6]; // [rsp+60h] [rbp-A0h] BYREF
  char v14; // [rsp+90h] [rbp-70h]
  void *v15; // [rsp+98h] [rbp-68h]
  void *v16; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v17[80]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v18[7]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v19; // [rsp+148h] [rbp+48h]
  void *retaddr; // [rsp+178h] [rbp+78h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13, (__int64)a2);
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v10 = retaddr;
  v14 = 1;
  v15 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(&v16, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v11);
  Concurrency::task_options::get_continuation_context((__int64)v13, (__int64)v9);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (std::_Ref_count_base **)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v10);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v17,
    (__int64)v13,
    (__int64)v9,
    Scheduler);
  if ( v11[0] )
  {
    std::_Ref_count_base::_Decref(v11[0]);
  }
  v19 = 0LL;
  v19 = std::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_b220e006eac5c2ef40d0e33ed725feab__const___0_(
          v18,
          a3);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ThenImpl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)v18,
    (__int64)v17);
  if ( v19 )
  {
    v7 = v18;
    LOBYTE(v7) = v19 != v18;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v19 + 32LL))(v19, v7);
    v19 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v17);
  Concurrency::details::_ContextCallback::_Reset((__int64)v9);
  Concurrency::task_options::~task_options(v13);
  return a2;
}
