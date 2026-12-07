/*
 * XREFs of ?ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z
 * Callers:
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_InitCoro$2
 */

char __fastcall Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync(
        __int64 *a1,
        void **a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  char v9; // bl
  _BYTE v11[4]; // [rsp+40h] [rbp-A8h] BYREF
  _DWORD v12[41]; // [rsp+44h] [rbp-A4h] BYREF

  v8 = operator new(112LL);
  v12[0] = 0;
  Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__InitCoro_2(v11, v12, (__int64)v8, a1, a2, a3, a4);
  v9 = v11[0];
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  return v9;
}
