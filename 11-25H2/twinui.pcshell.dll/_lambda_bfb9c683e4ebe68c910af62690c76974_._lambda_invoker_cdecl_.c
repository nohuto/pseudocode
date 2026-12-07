/*
 * XREFs of _lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ?XamlExplorerHostThreadProc@SnapFlyoutHost@@AEAAKXZ
 */

__int64 __fastcall lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_(RTL_SRWLOCK *lpThreadParameter)
{
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)&v3);
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)&v3);
  v3 = lpThreadParameter;
  LODWORD(lpThreadParameter) = SnapFlyoutHost::XamlExplorerHostThreadProc(lpThreadParameter);
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)&v3);
  return (unsigned int)lpThreadParameter;
}
