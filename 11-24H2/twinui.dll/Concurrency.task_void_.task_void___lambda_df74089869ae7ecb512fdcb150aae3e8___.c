/*
 * XREFs of Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rax
  char v10; // bl
  void *v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  void *v15; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]

  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, &v12);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
  }
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v8 = 2LL;
  }
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, scheduler);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
  }
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(&v15, (void **)(a3 + 56));
    v10 = 1;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v12 = retaddr;
    v9 = &v12;
    v10 = 2;
  }
  Concurrency::task<bool>::_SetTaskCreationCallstack(a1, (char **)v9);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v13);
  }
  if ( (v10 & 1) != 0 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)v16);
  }
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___(
    (Concurrency::details::_Task_impl_base **)a1,
    a2);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a2);
  return a1;
}
