/*
 * XREFs of ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z
 * Callers:
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=2
char __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  char v5; // bl
  char v7; // [rsp+580h] [rbp+18h] BYREF
  int v8; // [rsp+588h] [rbp+20h] BYREF

  v4 = operator new(1312LL);
  v8 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__InitCoro_2(&v7, &v8, (__int64)v4, a1, a2);
  v5 = v7;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return v5;
}
