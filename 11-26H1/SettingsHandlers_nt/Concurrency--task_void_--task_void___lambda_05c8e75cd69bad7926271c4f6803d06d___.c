/*
 * XREFs of Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800F7D7C
 * Callers:
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800F90F0 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005989C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005F630 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18005FAB8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180061314 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x180061370 (-_SetTaskCreationCallstack@-$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180061D44 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v6; // rdx
  __int64 *v7; // rax
  char v8; // bl
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v10; // rbx
  Concurrency::details::_RefCounter *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // r9
  void *v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  _BYTE v17[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Concurrency::details::_RefCounter *v20; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, &v14);
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v20 = (Concurrency::details::_RefCounter *)v6;
  if ( !v6 )
    v6 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl((std::_Ref_count_base **)a1, v6, scheduler);
  Concurrency::cancellation_token::_Clear(&v20);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v7 = (__int64 *)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                      (Concurrency::details::_TaskCreationCallstack *)v17,
                      (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v8 = 1;
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
    v14 = retaddr;
    v7 = (__int64 *)&v14;
    v8 = 2;
  }
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack((_QWORD *)a1, v7);
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v15);
  }
  if ( (v8 & 1) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v18);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + *(_QWORD *)a1 + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)a1 + 352LL),
    0);
  v10 = *(Concurrency::details::_Task_impl_base **)a1;
  v11 = (Concurrency::details::_RefCounter *)operator new(0x20uLL);
  v20 = v11;
  *(_QWORD *)v11 = &off_1802A4F68;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    (_QWORD *)v11 + 1,
    (_QWORD *)a1);
  *v12 = (__int64 (__fastcall **)(_QWORD, __int64))&off_1802A4F78;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v10, v12, 0);
  return a1;
}
