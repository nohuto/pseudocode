/*
 * XREFs of _lambda_4f3fae5be0f5d135639edb3e9fcbb1a1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VGamingPosturePositioner@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UTabTipAdapter@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnDesktopSwitch@GamingPosturePositioner@@AEAAXXZ
 */

void __fastcall lambda_4f3fae5be0f5d135639edb3e9fcbb1a1_::_lambda_invoker_cdecl_(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  GamingPosturePositioner *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>(v4);
  if ( v4[0] )
  {
    GamingPosturePositioner::OnDesktopSwitch(v4[0]);
  }
  wil::com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>((__int64 *)v4);
}
