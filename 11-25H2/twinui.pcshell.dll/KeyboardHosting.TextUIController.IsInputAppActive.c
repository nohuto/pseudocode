/*
 * XREFs of ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 * Callers:
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?IsViewReadyToShow@TextUIController@KeyboardHosting@@AEBA_NPEBUTextUIViewInfo@2@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callees:
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

char __fastcall KeyboardHosting::TextUIController::IsInputAppActive(KeyboardHosting::TextUIController *this)
{
  RTL_SRWLOCK *v2; // rcx
  int InputAppState; // eax
  char v4; // cl

  if ( *((_BYTE *)this + 169) )
  {
    return *(_BYTE *)std::optional<bool>::value((__int64)this + 168);
  }
  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 19);
  if ( !v2 )
  {
    return 0;
  }
  InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState(v2);
  v4 = 1;
  if ( InputAppState != 1 )
  {
    return 0;
  }
  return v4;
}
