/*
 * XREFs of Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801EB310
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F07B0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA74C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const_&_0_ @ 0x1801E9EA0 (std--_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_--_Func_impl_no_all.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801EAB98 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EAF34 (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801EBE34 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1801EC930 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801EC9F0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801F5204 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1801F5AFC (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801F60E8 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F692C (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 Scheduler; // rax
  _QWORD v8[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[56]; // [rsp+40h] [rbp-C0h] BYREF
  void *v10; // [rsp+78h] [rbp-88h]
  void *v11; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[80]; // [rsp+A0h] [rbp-60h] BYREF
  void *v13; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v15; // [rsp+108h] [rbp+8h]
  _QWORD *v16; // [rsp+128h] [rbp+28h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v8[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v9);
  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  v13 = retaddr;
  v9[48] = 1;
  v10 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(&v11, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)v14);
  Concurrency::task_options::get_continuation_context(v9, v8);
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v13);
  Concurrency::details::_ThenImplOptions::_CreateOptions(v12, v9, v8, Scheduler);
  if ( v14[0] )
    std::_Ref_count_base::_Decref(v14[0]);
  v16 = 0LL;
  v16 = std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const___0_(
          &v13,
          a3);
  Concurrency::task<bool>::_ThenImpl<bool,std::function<long (bool)>>(a1, a2, (int)&v13, (__int64)v12);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(&v13);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v12);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v8);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v9);
  return a2;
}
