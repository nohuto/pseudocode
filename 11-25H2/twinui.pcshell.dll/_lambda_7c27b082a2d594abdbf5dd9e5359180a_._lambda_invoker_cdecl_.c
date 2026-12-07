/*
 * XREFs of _lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ?XamlHostThreadProc@TouchEdgeGripperHost@@AEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl_(_QWORD *lpThreadParameter)
{
  _QWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(&v3);
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(&v3);
  v3 = lpThreadParameter;
  LODWORD(lpThreadParameter) = TouchEdgeGripperHost::XamlHostThreadProc((TouchEdgeGripperHost *)lpThreadParameter);
  winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(&v3);
  return (unsigned int)lpThreadParameter;
}
