/*
 * XREFs of ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x1801EBDA4
 * Callers:
 *     _Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$4 @ 0x1803BAEBF (_Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$5 @ 0x1803BAEF2 (_Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$5.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$4 @ 0x1803BAF5B (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$4.c)
 *     _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$0 @ 0x1803BB04B (_Concurrency--details--_Task_impl_base--_CancelWithException_--_1_--dtor$0.c)
 *     _Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf____::_1_::dtor$2 @ 0x1803BB081 (_Concurrency--create_task__lambda_f545aac9b0145bd5039237f0e317decf____--_1_--dtor$2.c)
 *     _Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465____::_1_::dtor$1 @ 0x1803BB0CD (_Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465____--_1_--dtor$1.c)
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$8 @ 0x1803BB5AA (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$8.c)
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$24 @ 0x1803BB5BC (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack(
        Concurrency::details::_TaskCreationCallstack *this)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)this + 1);
}
