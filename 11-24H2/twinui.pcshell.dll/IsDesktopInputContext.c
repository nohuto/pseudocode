/*
 * XREFs of ?IsDesktopInputContext@@YA_NXZ
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z
 *     ?GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z
 *     __security_check_cookie
 */

bool __fastcall IsDesktopInputContext(__int64 a1, enum Windows::Internal::Shell::Holographic::UserInputContext *a2)
{
  int UserInputContext; // eax
  enum Windows::Internal::Shell::Holographic::UserDisplayContext *v3; // rdx
  int UserDisplayContext; // eax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0;
  UserInputContext = Windows::Internal::Shell::Holographic::GetUserInputContext(
                       (Windows::Internal::Shell::Holographic *)&v6,
                       a2);
  if ( UserInputContext < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      18LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\InputContextHelper.h",
      (const char *)(unsigned int)UserInputContext);
  }
  if ( !v6 )
  {
    return 1;
  }
  v7 = 1;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(
                         (Windows::Internal::Shell::Holographic *)&v7,
                         v3);
  if ( UserDisplayContext < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      25LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\InputContextHelper.h",
      (const char *)(unsigned int)UserDisplayContext);
  }
  return v7 != 1;
}
