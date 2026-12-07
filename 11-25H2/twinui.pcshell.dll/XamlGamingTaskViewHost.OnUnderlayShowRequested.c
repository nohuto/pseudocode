/*
 * XREFs of ?OnUnderlayShowRequested@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     winrt::impl::variadic_delegate__lambda_026c8e645026007f11dbc69efd2550d3__void_::invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     XamlGamingTaskViewHost::OnUnderlayShowRequested$_InitCoro$2
 */

_BYTE *__fastcall XamlGamingTaskViewHost::OnUnderlayShowRequested(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(64LL);
  v6 = 0;
  XamlGamingTaskViewHost::OnUnderlayShowRequested__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
