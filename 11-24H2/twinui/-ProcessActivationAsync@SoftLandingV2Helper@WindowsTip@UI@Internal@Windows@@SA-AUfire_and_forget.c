/*
 * XREFs of ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z @ 0x180328E18
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803176F0 (-Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEB.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_InitCoro$2 @ 0x180328844 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_InitCoro$2.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync(__int64 a1)
{
  void *v2; // rax
  char v4; // [rsp+228h] [rbp+10h] BYREF
  int v5; // [rsp+230h] [rbp+18h] BYREF

  v2 = operator new(0x1F0uLL);
  v5 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__InitCoro_2(&v4, &v5, (__int64)v2, a1);
  return v4;
}
