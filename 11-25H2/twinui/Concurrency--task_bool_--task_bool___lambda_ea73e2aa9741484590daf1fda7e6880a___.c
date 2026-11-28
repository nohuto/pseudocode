/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E9450
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1801EEA88 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA69C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801EB33C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801EBEF8 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801F4270 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801F5448 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1801F5850 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1801F58B8 (-_SetTaskCreationCallstack@-$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F5ABC (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(_QWORD *a1)
{
  __int64 scheduler; // rax
  Concurrency::details::_RefCounter *v3; // rbx
  __int64 v4; // rdx
  __int64 i; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // r9
  void *v9; // [rsp+20h] [rbp-39h] BYREF
  __int128 v10; // [rsp+28h] [rbp-31h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h]
  _BYTE v12[24]; // [rsp+40h] [rbp-19h] BYREF
  Concurrency::details::_RefCounter *v13; // [rsp+58h] [rbp-1h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]
  _QWORD *v15; // [rsp+D0h] [rbp+77h]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12);
  scheduler = Concurrency::task_options::get_scheduler(v12, &v9);
  v3 = v13;
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)v13 + 2);
  v4 = (__int64)v3;
  if ( !v3 )
    v4 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v4, scheduler);
  if ( v3 )
    Concurrency::details::_RefCounter::_Release(v3);
  v10 = 0LL;
  v11 = 0LL;
  v9 = retaddr;
  Concurrency::task<bool>::_SetTaskCreationCallstack(a1, &v9);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v10);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + *a1 + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 256LL), 0);
  v6 = *a1;
  v15 = operator new(0x20uLL);
  *v15 = &off_1803E8158;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v15 + 1,
    a1);
  *v7 = &off_1803E8168;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v6, v7, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  return a1;
}
