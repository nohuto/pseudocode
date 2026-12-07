/*
 * XREFs of ?UpdateWorkAreaAsync@TaskViewFrame@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@TaskViewFrame@@QEAAJW4ALL_UP_VIEW_FLAGS@@PEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@PE$AAUIXamlMultitaskingViewController@@PE$AAUIXamlSwitcherWindowInteractionEvents@@PEAUIApplicationViewCollection@@UTaskGroupDataSourceAdapter@TaskGroups@789winrt@@PEAUIRemoteSessionWindowManager@789ABI@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TaskViewFrame::UpdateWorkAreaAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall TaskViewFrame::UpdateWorkAreaAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+1D8h] [rbp+10h] BYREF

  v6 = operator new(400LL);
  v8 = 0;
  TaskViewFrame::UpdateWorkAreaAsync__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  return a2;
}
