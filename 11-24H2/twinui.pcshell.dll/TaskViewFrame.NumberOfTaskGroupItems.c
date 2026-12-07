/*
 * XREFs of ?NumberOfTaskGroupItems@TaskViewFrame@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ?CountTaskGroupSwitchItemsInDataSource@@YAHAEBUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@AEBUISwitchItemDataSource@Multitasking@ComposableShell@456@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewFrame::NumberOfTaskGroupItems(TaskViewFrame *this)
{
  const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *v2; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *)winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 11, &v5);
  v3 = CountTaskGroupSwitchItemsInDataSource((TaskViewFrame *)((char *)this + 168), v2);
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v5);
  }
  return v3;
}
