/*
 * XREFs of ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CMouseControlPanelLinkHandler::get_IsEnabled(
        SystemSettings::Input::CMouseControlPanelLinkHandler *this,
        unsigned __int8 *a2)
{
  bool IsRemotedSessionTouchpad; // al
  bool *v3; // rdx

  IsRemotedSessionTouchpad = SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(this);
  *v3 = !IsRemotedSessionTouchpad;
  return 0LL;
}
