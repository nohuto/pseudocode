/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800F831C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800FB40C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005989C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005F630 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FAB8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x180061370 (-_SetTaskCreationCallstack@-$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180061D44 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800FB720 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task<unsigned char>::task<unsigned char>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  int v9; // ebx
  std::_Ref_count_base *v10; // rcx
  void *v12; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  _BYTE v15[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Concurrency::details::_RefCounter *v18; // [rsp+A0h] [rbp+40h] BYREF

  LODWORD(v18) = 0;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, &v12);
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v18 = (Concurrency::details::_RefCounter *)v7;
  if ( !v7 )
    v7 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl((std::_Ref_count_base **)a1, v7, scheduler);
  Concurrency::cancellation_token::_Clear(&v18);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = (__int64 *)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                      (Concurrency::details::_TaskCreationCallstack *)v15,
                      (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v9 = 1;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v12 = retaddr;
    v8 = (__int64 *)&v12;
    v9 = 2;
  }
  LODWORD(v18) = v9;
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack((_QWORD *)a1, v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v13);
  }
  if ( (v9 & 1) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v16);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v10 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a1;
}
