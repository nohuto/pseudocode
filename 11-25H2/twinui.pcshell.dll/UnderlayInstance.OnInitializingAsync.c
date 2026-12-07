/*
 * XREFs of ?OnInitializingAsync@UnderlayInstance@@EEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     UnderlayInstance::OnInitializingAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall UnderlayInstance::OnInitializingAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+478h] [rbp+10h] BYREF

  v4 = operator new(1088LL);
  v6 = 0;
  UnderlayInstance::OnInitializingAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
