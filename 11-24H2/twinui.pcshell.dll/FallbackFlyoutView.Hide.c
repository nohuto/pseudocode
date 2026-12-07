/*
 * XREFs of ?Hide@FallbackFlyoutView@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     FallbackFlyoutView::Hide$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall FallbackFlyoutView::Hide(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+F8h] [rbp+10h] BYREF

  v6 = operator new(176LL);
  v8 = 0;
  FallbackFlyoutView::Hide__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  return a2;
}
