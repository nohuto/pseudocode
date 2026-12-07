/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        CSharePlatformHost *this,
        const unsigned __int16 *a2,
        struct Windows::UI::Color *a3)
{
  unsigned int AppLogoBackgroundColorFromAppId; // eax
  unsigned int v6; // ebx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveLogoBackgroundColor_Start,
      (__int64)a3,
      1u,
      &v8);
  }
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(a2, a3);
  v6 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  }
  return v6;
}
