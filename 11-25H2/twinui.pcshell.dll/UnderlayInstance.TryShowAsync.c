/*
 * XREFs of ?TryShowAsync@UnderlayInstance@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callers:
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     UnderlayInstance::TryShowAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall UnderlayInstance::TryShowAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+6E8h] [rbp+10h] BYREF

  v4 = operator new(1712LL);
  v6 = 0;
  UnderlayInstance::TryShowAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
