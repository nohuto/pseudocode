/*
 * XREFs of ?UpdateViewCoordinatorShellPreferences@TouchKeyboardExperienceManager2@@EEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@PEBG1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 */

void __fastcall TouchKeyboardExperienceManager2::UpdateViewCoordinatorShellPreferences(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  KeyboardHosting::TabTipAdapter *v6; // rdi
  winrt::hstring *v7; // rbx
  winrt::hstring *v8; // rax
  volatile signed __int32 *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(KeyboardHosting::TabTipAdapter **)(a1 + 40);
  if ( v6 )
  {
    v7 = winrt::hstring::hstring((winrt::hstring *)v9, a4);
    v8 = winrt::hstring::hstring((winrt::hstring *)&v10, a3);
    KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(v6, a2, v8, v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  }
}
