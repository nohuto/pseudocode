/*
 * XREFs of Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     std::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool___lambda_0f761f643855123133a9a2a2ec663465__const_&_0_
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *Scheduler; // rax
  __int64 v7; // rdx
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[56]; // [rsp+40h] [rbp-C0h] BYREF
  void *v11; // [rsp+78h] [rbp-88h]
  void *v12; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[80]; // [rsp+A0h] [rbp-60h] BYREF
  void *v14; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v16; // [rsp+108h] [rbp+8h]
  _QWORD *v17; // [rsp+128h] [rbp+28h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10, (__int64)a2);
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v14 = retaddr;
  v10[48] = 1;
  v11 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(&v12, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)v15);
  Concurrency::task_options::get_continuation_context((__int64)v10, (__int64)v9);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v14);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (__int64)v13,
    (__int64)v10,
    (Concurrency::details::_RefCounter *)v9,
    Scheduler);
  if ( v15[0] )
  {
    std::_Ref_count_base::_Decref(v15[0]);
  }
  v17 = 0LL;
  v17 = std::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool___lambda_0f761f643855123133a9a2a2ec663465__const___0_(
          &v14,
          a3);
  Concurrency::task<bool>::_ThenImpl<bool,std::function<long (bool)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)&v14,
    (__int64)v13);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)&v14, v7);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v13);
  Concurrency::details::_ContextCallback::_Reset((__int64)v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
  return a2;
}
