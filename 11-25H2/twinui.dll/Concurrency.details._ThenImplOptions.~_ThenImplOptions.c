/*
 * XREFs of ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465____::_1_::dtor$4
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$4
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::details::_ThenImplOptions::~_ThenImplOptions(Concurrency::details::_ThenImplOptions *this)
{
  std::_Ref_count_base *v2; // rcx

  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)this + 40);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
