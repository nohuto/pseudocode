/*
 * XREFs of ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x1800A571C
 * Callers:
 *     ??R_lambda_45a38bae3e7e9aed955a1f3563777591_@@QEAA@XZ @ 0x1800AE700 (--R_lambda_45a38bae3e7e9aed955a1f3563777591_@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180040430 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1800A940C (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_TaskInitWithFunctor@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x1800A9FA0 (--$_TaskInitWithFunctor@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_l.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800AD298 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800AD3A0 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800AE34C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B3A88 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800B4058 (-_CreateImpl@-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concur.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800B6164 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 scheduler; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h]
  _QWORD *v11; // [rsp+48h] [rbp-41h]
  _BYTE v12[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+D0h] [rbp+47h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v11 = a1;
  v15 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13);
  scheduler = Concurrency::task_options::get_scheduler(v13, v12);
  v5 = v14;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v8[0] = v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_CreateImpl(a1, v5, scheduler);
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)v8);
  v9 = 0LL;
  v10 = 0LL;
  v8[1] = retaddr;
  v6 = *a1;
  *(_QWORD *)(v6 + 224) = retaddr;
  if ( (__int128 *)(v6 + 232) != &v9 )
    std::vector<void *>::_Assign_counted_range<void * *>(v6 + 232, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v9);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_>(
    a1,
    a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)(a2 + 40));
  return a1;
}
