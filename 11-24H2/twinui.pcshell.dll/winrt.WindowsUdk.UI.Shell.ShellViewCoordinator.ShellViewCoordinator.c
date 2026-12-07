/*
 * XREFs of ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 * Callers:
 *     ??$?0W4ShellView@Shell@UI@WindowsUdk@winrt@@@?$_Ref_count_obj2@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@QEAA@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??$make_shared@VInputAppViewCoodinatorHandler@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VInputAppViewCoodinatorHandler@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??0TouchEdgeGestureManager@@QEAA@XZ
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     ?InvokeSearch@CopilotHotkeyManager@@QEAAXXZ
 *     ?LowLevelMouseHookProc@CJumpViewExperienceManager@@CA_JH_K_J@Z
 *     ?PublishServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ?CreateInstance@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory@UIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *__fastcall winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *this,
        const enum winrt::WindowsUdk::UI::Shell::ShellView *a2)
{
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = (unsigned int *)a2;
  v5 = &qword_180947348;
  _InterlockedIncrement64(&qword_180947348);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinatorFactory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::CreateInstance(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
      this,
      (unsigned int *)a2);
    _InterlockedDecrement64(&qword_180947348);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947348);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
      (__int64 *)this,
      this,
      &v4);
  }
  return this;
}
