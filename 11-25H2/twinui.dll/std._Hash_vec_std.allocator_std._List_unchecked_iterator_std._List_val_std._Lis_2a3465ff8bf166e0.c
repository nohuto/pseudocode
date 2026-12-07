/*
 * XREFs of ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ
 *     ??1_Internal_task_options@details@Concurrency@@QEAA@XZ
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$14
 *     _CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::dtor$11
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$11
 *     _std::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0___::_Hash_std::_Umap_traits_HMONITOR_____winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct____0____std::allocator_std::_List_node_std::pair_HMONITOR_____const_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct__void________::_1_::dtor$1
 *     _std::unordered_set_HWND_____std::hash_HWND______std::equal_to_HWND______std::allocator_HWND_______::unordered_set_HWND_____std::hash_HWND______std::equal_to_HWND______std::allocator_HWND________::_1_::dtor$2
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$32
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative_::_1_::dtor$19
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
