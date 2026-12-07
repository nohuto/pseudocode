/*
 * XREFs of ?TryDismissAsync@UnderlayInstance@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callers:
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     UnderlayInstance::TryDismissAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall UnderlayInstance::TryDismissAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+4D8h] [rbp+10h] BYREF

  v4 = operator new(1184LL);
  v6 = 0;
  UnderlayInstance::TryDismissAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
