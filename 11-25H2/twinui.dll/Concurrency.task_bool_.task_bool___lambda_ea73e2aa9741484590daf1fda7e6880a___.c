/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *scheduler; // rax
  Concurrency::details::_RefCounter *v4; // rbx
  __int64 v5; // rdx
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, __int64); // r9
  char *v10; // [rsp+20h] [rbp-39h] BYREF
  __int128 v11; // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  _QWORD v13[3]; // [rsp+40h] [rbp-19h] BYREF
  Concurrency::details::_RefCounter *v14; // [rsp+58h] [rbp-1h]
  char *retaddr; // [rsp+B8h] [rbp+5Fh]
  _QWORD *v16; // [rsp+D0h] [rbp+77h]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v13, a2);
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler(v13, &v10);
  v4 = v14;
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
  }
  v5 = (__int64)v4;
  if ( !v4 )
  {
    v5 = 2LL;
  }
  Concurrency::task<bool>::_CreateImpl(a1, v5, scheduler);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Release(v4);
  }
  v11 = 0LL;
  v12 = 0LL;
  v10 = retaddr;
  Concurrency::task<bool>::_SetTaskCreationCallstack(a1, &v10);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v11);
  for ( i = 0LL; i < 2; ++i )
  {
    *(_BYTE *)(i + *a1 + 12) = 0;
  }
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(*a1 + 256, 0LL);
  v7 = (Concurrency::details::_Task_impl_base *)*a1;
  v16 = operator new(32LL);
  *v16 = &off_1803E8158;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v16 + 1,
    a1);
  *v8 = (__int64 (__fastcall **)(_QWORD, __int64))&off_1803E8168;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v7, v8, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v13);
  return a1;
}
