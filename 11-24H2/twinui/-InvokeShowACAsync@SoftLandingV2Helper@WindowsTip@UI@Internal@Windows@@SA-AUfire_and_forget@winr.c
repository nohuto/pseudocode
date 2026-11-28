/*
 * XREFs of ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z @ 0x1803282AC
 * Callers:
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803343B4 (-ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_InitCoro$2 @ 0x1803275F8 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(__int64 *a1, __int64 *a2)
{
  char *v4; // rax
  char v5; // bl
  char v7; // [rsp+580h] [rbp+18h] BYREF
  int v8; // [rsp+588h] [rbp+20h] BYREF

  v4 = (char *)operator new(0x520uLL);
  v8 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__InitCoro_2(&v7, &v8, v4, a1, a2);
  v5 = v7;
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  return v5;
}
