/*
 * XREFs of ?TaskGroupItemCount@CachedDataSource@@QEBAHXZ
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?CountTaskGroupSwitchItemsInDataSource@@YAHAEBUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@AEBUISwitchItemDataSource@Multitasking@ComposableShell@456@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CachedDataSource::TaskGroupItemCount(CachedDataSource *this)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rcx
  winrt::impl::implements_delegate_base *v3; // rbx
  unsigned int v4; // edi
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 32);
  if ( *v2 )
  {
    winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
      v2,
      &v6);
    v3 = v6;
  }
  else
  {
    v3 = (winrt::impl::implements_delegate_base *)*((_QWORD *)this + 5);
    v6 = v3;
    winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  }
  v4 = CountTaskGroupSwitchItemsInDataSource(
         (CachedDataSource *)((char *)this + 48),
         (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *)&v6);
  if ( v3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
  return v4;
}
