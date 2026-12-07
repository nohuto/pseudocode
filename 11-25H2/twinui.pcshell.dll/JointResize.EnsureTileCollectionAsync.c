/*
 * XREFs of ?EnsureTileCollectionAsync@JointResize@@AEAA?AU?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@XZ
 * Callers:
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     JointResize::EnsureTileCollectionAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall JointResize::EnsureTileCollectionAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+168h] [rbp+10h] BYREF

  v4 = operator new(304LL);
  v6 = 0;
  JointResize::EnsureTileCollectionAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
