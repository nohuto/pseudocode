/*
 * XREFs of ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 * Callers:
 *     ?_CompleteEyeControllerAppLaunchTestIfReady@AccessibilityExperienceManager@@AEAAXXZ
 *     ?_CreateModalExperienceAsync@AccessibilityExperienceManager@@AEAAJXZ
 *     ?_OnViewCreated@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?PositionVirtualDesktopSwitcher@VirtualDesktopSwitcherHost@@AEAAXPEAUIImmersiveMonitor@@@Z
 *     ?RequestSearchAppToHideInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Shutdown@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 *     ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?v_DismissView@VirtualDesktopSwitcherHost@@MEAAXXZ
 *     _lambda_15e06da614362efd86ae77782985bac7_::operator()
 *     _lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()
 *     _lambda_c282c55e42b733ffb4ab46b4992a1d5f_::operator()
 *     wil::details::ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___::_ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___
 * Callees:
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 */

char __fastcall tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool(
        __int64 *a1)
{
  __int64 v1; // rcx
  char result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
  {
    return tip2::details::shared_data<0,0,0>::is_running(v1 + 8);
  }
  return result;
}
