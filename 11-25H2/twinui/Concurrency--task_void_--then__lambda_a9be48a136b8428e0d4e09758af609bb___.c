/*
 * XREFs of Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EA7E8
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F1E5C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA69C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const_&_0_ @ 0x1801E9220 (std--_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_--_Func_impl_no_alloc__l.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E9F28 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EA1AC (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EB5E8 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1801EBE38 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801EBEF8 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801F4354 (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1801F4C4C (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801F5238 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F5A7C (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 Scheduler; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-D0h] BYREF
  void *v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[8]; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[80]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v17[7]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v18; // [rsp+108h] [rbp+8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  v12 = 0LL;
  v13 = 0LL;
  v11 = retaddr;
  *(_BYTE *)(a4 + 48) = 1;
  *(_QWORD *)(a4 + 56) = retaddr;
  if ( (__int128 *)(a4 + 64) != &v12 )
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a4 + 64), 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v12);
  Concurrency::task_options::get_continuation_context(a4, v10);
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*a1, v14);
  Concurrency::details::_ThenImplOptions::_CreateOptions(v16, a4, v10, Scheduler);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v18 = 0LL;
  v18 = std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const___0_(
          v17,
          a3);
  Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (void)>>(a1, a2, (int)v17, (__int64)v16);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v17);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v16);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v10);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a4);
  return a2;
}
