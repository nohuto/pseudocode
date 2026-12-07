/*
 * XREFs of ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z
 */

void __fastcall CAppInstanceView::OnSplashScreenDismissed(CAppInstanceView *this)
{
  CAppInstanceView::_OnApplicationActivationComplete((__int64)this - 120, 0, 0LL);
}
