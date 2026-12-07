/*
 * XREFs of ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 * Callers:
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ
 * Callees:
 *     ??$_TaskInitWithFunctor@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEAAXAEBV_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *scheduler; // rax
  __int64 v5; // rdx
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-49h] BYREF
  char *v8; // [rsp+28h] [rbp-41h] BYREF
  __int128 v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  Concurrency::details::_RefCounter *v12[3]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+B0h] [rbp+47h]
  char *retaddr; // [rsp+C8h] [rbp+5Fh]

  v11 = a1;
  v14 = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12, a2);
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler(v12, &v8);
  v5 = v13;
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  }
  v7 = (Concurrency::details::_RefCounter *)v5;
  if ( !v5 )
  {
    v5 = 2LL;
  }
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl((std::_Ref_count_base **)a1, v5, scheduler);
  Concurrency::cancellation_token::_Clear(&v7);
  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack((_QWORD *)a1, &v8);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v9);
  Concurrency::task<wil::cloud_store_save_result>::_TaskInitWithFunctor<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_>(
    (Concurrency::details::_Task_impl_base **)a1,
    (const struct _lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *)a2);
  Concurrency::task_options::~task_options(v12);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)(a2 + 40));
  return a1;
}
