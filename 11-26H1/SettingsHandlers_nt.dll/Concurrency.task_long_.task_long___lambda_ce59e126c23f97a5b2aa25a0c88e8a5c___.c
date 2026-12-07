/*
 * XREFs of Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___
 * Callers:
 *     Concurrency::create_task__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v7; // rdx
  void **v8; // rdx
  int v9; // ebx
  void *v10; // rcx
  std::_Ref_count_base *v11; // rax
  void **v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-38h] BYREF
  void *v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  Concurrency::details::_RefCounter *v20; // [rsp+90h] [rbp+30h] BYREF

  LODWORD(v20) = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, &v14);
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  v20 = (Concurrency::details::_RefCounter *)v7;
  if ( !v7 )
  {
    v7 = 2LL;
  }
  Concurrency::task<long>::_CreateImpl((std::_Ref_count_base **)a1, v7, scheduler);
  Concurrency::cancellation_token::_Clear(&v20);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)&v14,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v9 = 1;
    v10 = *v8;
  }
  else
  {
    v10 = retaddr;
    v17 = 0LL;
    v18 = 0LL;
    v16 = retaddr;
    v8 = &v16;
    v9 = 2;
  }
  LODWORD(v20) = v9;
  v11 = *(std::_Ref_count_base **)a1;
  *((_QWORD *)v11 + 40) = v10;
  v12 = v8 + 1;
  if ( (void **)((char *)v11 + 328) != v12 )
  {
    std::vector<void *>::_Assign_counted_range<void * *>(
      (void **)v11 + 41,
      (char *)*v12,
      ((_BYTE *)v12[1] - (_BYTE *)*v12) >> 3);
  }
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v17);
  }
  if ( (v9 & 1) != 0 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v15);
  }
  Concurrency::task_long_::_TaskInitWithFunctor_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___(
    (Concurrency::details::_Task_impl_base **)a1,
    a2);
  return a1;
}
