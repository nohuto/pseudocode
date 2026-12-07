/*
 * XREFs of Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD v8[4]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v8[3] = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v9 )
  {
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a3 + 64), 0LL, 0LL);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v9);
  v6 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v8, a2);
  Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(a1, v6, a3);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
