/*
 * XREFs of ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_InitCoro$2
 */

char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync(__int64 a1)
{
  void *v2; // rax
  char v4; // [rsp+228h] [rbp+10h] BYREF
  int v5; // [rsp+230h] [rbp+18h] BYREF

  v2 = operator new(496LL);
  v5 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__InitCoro_2(&v4, &v5, (__int64)v2, a1);
  return v4;
}
