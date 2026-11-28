/*
 * XREFs of ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801F5204
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801EB310 (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EB454 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA74C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801EBBF0 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801F62F8 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F692C (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F696C (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::details::_ThenImplOptions::_CreateOptions(
        __int64 a1,
        __int64 a2,
        Concurrency::details::_RefCounter *a3,
        _QWORD *a4)
{
  char v7; // bl
  __int64 v8; // rsi
  Concurrency::details::_RefCounter *v9; // rcx
  __int64 *scheduler; // r9
  char v11; // bl
  std::_Ref_count_base *v12; // r14
  __int64 v13; // r12
  int v14; // r13d
  Concurrency::details::_TaskCreationCallstack *v15; // r8
  __int64 v16; // rax
  char v17; // di
  char v18; // di
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rbx
  __int64 v24; // [rsp+28h] [rbp-99h] BYREF
  std::_Ref_count_base *v25; // [rsp+30h] [rbp-91h]
  __int64 v26; // [rsp+38h] [rbp-89h]
  __int64 v27; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v29; // [rsp+58h] [rbp-69h]
  int v30; // [rsp+60h] [rbp-61h]
  __int64 *v31; // [rsp+68h] [rbp-59h] BYREF
  __int64 v32[3]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v33; // [rsp+88h] [rbp-39h] BYREF
  __int64 v34[3]; // [rsp+90h] [rbp-31h] BYREF
  _QWORD v35[3]; // [rsp+A8h] [rbp-19h] BYREF
  char v36; // [rsp+C0h] [rbp-1h]
  _BYTE v37[8]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v38[9]; // [rsp+D0h] [rbp+Fh] BYREF

  v7 = 0;
  v30 = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v7 = 1;
    v9 = (Concurrency::details::_RefCounter *)v8;
    if ( v8 )
      _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
    else
      v8 = 2LL;
  }
  else
  {
    v8 = 0LL;
    v9 = a3;
  }
  if ( (v7 & 1) != 0 )
  {
    v7 &= ~1u;
    if ( v9 )
      Concurrency::details::_RefCounter::_Release(v9);
  }
  if ( *(_BYTE *)(a2 + 89) )
  {
    scheduler = (__int64 *)Concurrency::task_options::get_scheduler(a2, &v27);
    v11 = v7 | 2;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v24,
      a4);
    v26 = a4[2];
    scheduler = &v24;
    v11 = v7 | 4;
  }
  v35[0] = *scheduler;
  v12 = (std::_Ref_count_base *)scheduler[1];
  v35[1] = v12;
  *scheduler = 0LL;
  scheduler[1] = 0LL;
  v13 = scheduler[2];
  v35[2] = v13;
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v28[0] )
      std::_Ref_count_base::_Decref(v28[0]);
  }
  v14 = -(*(_BYTE *)(Concurrency::task_options::get_continuation_context(a2, &v31) + 8) != 0);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v31);
  v36 = *(_BYTE *)(a2 + 48);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v37,
    (const struct Concurrency::details::_TaskCreationCallstack *)(a2 + 56));
  if ( v36 )
  {
    v15 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
            (Concurrency::details::_TaskCreationCallstack *)&v31,
            (const struct Concurrency::details::_TaskCreationCallstack *)v37);
    v16 = *(_QWORD *)v15;
    v17 = 8;
  }
  else
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    v27 = 0LL;
    v15 = (Concurrency::details::_TaskCreationCallstack *)&v27;
    v16 = 0LL;
    v17 = 16;
  }
  v18 = v11 | v17;
  v33 = v16;
  v19 = *((_QWORD *)v15 + 3);
  *((_QWORD *)v15 + 3) = 0LL;
  v20 = *((_QWORD *)v15 + 2);
  *((_QWORD *)v15 + 2) = 0LL;
  v21 = *((_QWORD *)v15 + 1);
  *((_QWORD *)v15 + 1) = 0LL;
  v34[0] = v21;
  v34[1] = v20;
  v34[2] = v19;
  if ( (v18 & 0x10) != 0 )
  {
    v18 &= ~0x10u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)v28);
  }
  if ( (v18 & 8) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v32);
  v22 = (__int64 *)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                     (Concurrency::details::_TaskCreationCallstack *)&v27,
                     (const struct Concurrency::details::_TaskCreationCallstack *)&v33);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v24,
    v35);
  v26 = v13;
  v31 = &v24;
  *(_QWORD *)a1 = v8;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 8),
    &v24);
  *(_QWORD *)(a1 + 24) = v26;
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)(a1 + 32),
    (const struct Concurrency::details::_TaskCreationCallstack *)v22);
  *(_DWORD *)(a1 + 64) = v14;
  *(_QWORD *)(a1 + 72) = a3;
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v22 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v34);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v38);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a1;
}
