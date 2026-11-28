/*
 * XREFs of ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C19E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57E4 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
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
