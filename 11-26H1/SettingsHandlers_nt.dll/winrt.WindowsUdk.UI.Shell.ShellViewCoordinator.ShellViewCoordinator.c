/*
 * XREFs of ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??R_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@QEBA@AEBUIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@Z
 */

winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *__fastcall winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *this,
        const enum winrt::WindowsUdk::UI::Shell::ShellView *a2)
{
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = (unsigned int *)a2;
  v5 = &qword_1803A1938;
  _InterlockedIncrement64(&qword_1803A1938);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    _lambda_c784a7e41fe1a5698e55a9117bd5b7f8_::operator()(
      &v4,
      this,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>);
    _InterlockedDecrement64(&qword_1803A1938);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1938);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      (__int64)this,
      this,
      &v4);
  }
  return this;
}
