/*
 * XREFs of ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1801EC930
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801EB310 (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EB454 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     _Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955____::_1_::dtor$4 @ 0x1803BB949 (_Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955____--_1_--dtor$4.c)
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$4 @ 0x1803BB9A3 (_Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb____--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA74C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

void __fastcall Concurrency::details::_ThenImplOptions::~_ThenImplOptions(Concurrency::details::_ThenImplOptions *this)
{
  std::_Ref_count_base *v2; // rcx

  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)this + 5);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
