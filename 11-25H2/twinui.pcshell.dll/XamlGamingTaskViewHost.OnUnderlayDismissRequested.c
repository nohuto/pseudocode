/*
 * XREFs of ?OnUnderlayDismissRequested@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     winrt::impl::variadic_delegate__lambda_80e0742fdc102e785784170adcd53694__void_::invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     XamlGamingTaskViewHost::OnUnderlayDismissRequested$_InitCoro$2
 */

_BYTE *__fastcall XamlGamingTaskViewHost::OnUnderlayDismissRequested(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(64LL);
  v6 = 0;
  XamlGamingTaskViewHost::OnUnderlayDismissRequested__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
