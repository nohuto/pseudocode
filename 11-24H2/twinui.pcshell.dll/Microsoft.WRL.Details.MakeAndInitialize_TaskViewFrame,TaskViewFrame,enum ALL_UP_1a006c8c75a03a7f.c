/*
 * XREFs of ??$MakeAndInitialize@VTaskViewFrame@@V1@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@AEAPEAU3@AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@789winrt@@AEAPEAUIRemoteSessionWindowManager@789ABI@@@Details@WRL@Microsoft@@YAJPEAPEAVTaskViewFrame@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@2AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopDataSource@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopController@8ComposableShell@Internal@Windows@winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@9Internal@Windows@winrt@@AEAPEAUIRemoteSessionWindowManager@9Internal@Windows@ABI@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VTaskViewFrame@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@AEAPEAU3@AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@789winrt@@AEAPEAUIRemoteSessionWindowManager@789ABI@@@wil@@YA?AV?$ComPtr@VTaskViewFrame@@@WRL@Microsoft@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopDataSource@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopController@8ComposableShell@Internal@Windows@winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@9Internal@Windows@winrt@@AEAPEAUIRemoteSessionWindowManager@9Internal@Windows@ABI@@@Z
 * Callees:
 *     ??0TaskViewFrame@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@TaskViewFrame@@QEAAJW4ALL_UP_VIEW_FLAGS@@PEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@PE$AAUIXamlMultitaskingViewController@@PE$AAUIXamlSwitcherWindowInteractionEvents@@PEAUIApplicationViewCollection@@UTaskGroupDataSourceAdapter@TaskGroups@789winrt@@PEAUIRemoteSessionWindowManager@789ABI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TaskViewFrame,TaskViewFrame,enum ALL_UP_VIEW_FLAGS &,IImmersiveMonitor * &,IImmersiveMonitor * &,winrt::Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice const &,winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView const &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource const &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController const &,IXamlMultitaskingViewController __gc * &,IXamlSwitcherWindowInteractionEvents __gc * &,IApplicationViewCollection * &,winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter const &,ABI::Windows::Internal::Shell::IRemoteSessionWindowManager * &>(
        TaskViewFrame **a1,
        int *a2,
        __int64 **a3,
        __int64 *a4,
        winrt::Windows::Foundation::IUnknown *a5,
        struct winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView *a6,
        winrt::Windows::Foundation::IUnknown *a7,
        winrt::Windows::Foundation::IUnknown *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        winrt::impl::implements_delegate_base **a12,
        __int64 *a13)
{
  winrt::impl::implements_delegate_base *v17; // rax
  TaskViewFrame *v19; // rdi
  __int64 v20; // rbx
  int v21; // ebx
  TaskViewFrame *v22; // [rsp+70h] [rbp-28h] BYREF
  void *v23; // [rsp+78h] [rbp-20h] BYREF
  winrt::impl::implements_delegate_base *v24; // [rsp+A0h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = (winrt::impl::implements_delegate_base *)operator new(568LL, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v17;
  if ( !v17 )
  {
    return 2147942414LL;
  }
  v19 = TaskViewFrame::TaskViewFrame(v17);
  v22 = v19;
  v23 = 0LL;
  v20 = *a13;
  v24 = *a12;
  winrt::Windows::Foundation::IUnknown::add_ref(&v24);
  v21 = TaskViewFrame::RuntimeClassInitialize(
          v19,
          *a2,
          *a3,
          *a4,
          a5,
          a6,
          a7,
          a8,
          *a9,
          *a10,
          *a11,
          (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24,
          v20);
  if ( v21 >= 0 )
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(TaskViewFrame *))(*(_QWORD *)v19 + 8LL))(v19);
    }
    *a1 = v19;
    v21 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v23);
  return (unsigned int)v21;
}
