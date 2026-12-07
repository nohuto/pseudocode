/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$0
 *     _Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$0
 *     _Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465____::_1_::dtor$0
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$0
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)this + 64);
  Concurrency::details::_ContextCallback::_Reset((__int64)this + 32);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Release(v2);
  }
  *((_QWORD *)this + 3) = 0LL;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
