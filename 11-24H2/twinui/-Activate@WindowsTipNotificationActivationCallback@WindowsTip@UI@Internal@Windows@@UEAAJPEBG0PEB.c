/*
 * XREFs of ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803176F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z @ 0x180328E18 (-ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::Activate(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  __int64 v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !StrCmpIW(a2, L"Windows.SystemToast.WindowsTip") && a3 && *a3 )
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync(a3);
    v5 = 0LL;
  }
  else
  {
    v5 = 2147942487LL;
  }
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)v5);
  return 0LL;
}
