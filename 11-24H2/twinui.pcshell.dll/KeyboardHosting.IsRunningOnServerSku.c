/*
 * XREFs of ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVInputAppLifecycleController@1@@Z
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVTouchKeyboardExperienceManager@@@Z
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?ToggleTabTip@KeyboardHosting@@YAJXZ
 *     _lambda_33552d65256e022fcaea085f9c5fb5f4_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?IsRunningOnServerSku@@YA_NXZ
 */

char __fastcall KeyboardHosting::IsRunningOnServerSku(KeyboardHosting *this)
{
  if ( byte_18094911D )
  {
    return KeyboardHosting::g_overrideIsServerSku;
  }
  else
  {
    return IsRunningOnServerSku();
  }
}
