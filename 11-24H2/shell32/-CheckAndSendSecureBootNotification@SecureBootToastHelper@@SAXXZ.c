/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x18010EF30
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18021D2DC (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x18010EE44 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x18010EF6C (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804C09F0 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 */

void SecureBootToastHelper::CheckAndSendSecureBootNotification(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !byte_180748DA0 )
  {
    try
    {
      if ( !SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession()
        && SecureBootToastHelper::IsNotifyingUserSecureBootOff() )
      {
        byte_180748DA0 = 1;
        SecureBootToastHelper::SendNonSecureBootToast();
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x25,
        (unsigned int)"shell\\shell32\\unicpp\\SecureBootToastHelper.h",
        v0);
    }
  }
}
