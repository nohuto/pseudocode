/*
 * XREFs of ??1Win32ProcessInfo@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWin32AppEngagementProcessInfo@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@std@@@7@$0A@@std@@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Win32ProcessInfo::~Win32ProcessInfo(void **this)
{
  std::wstring::_Tidy_deallocate(this + 3);
  std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>,std::less<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>>,0>>::~_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>,std::less<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>>,0>>(this);
}
