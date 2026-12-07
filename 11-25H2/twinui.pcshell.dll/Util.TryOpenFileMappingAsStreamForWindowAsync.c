/*
 * XREFs of ?TryOpenFileMappingAsStreamForWindowAsync@Util@@YA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@5@@Z
 * Callers:
 *     ?OpenFileMappingAsStreamForWindowAsync@InProcPropertyStore@Util@@UEAA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_KAEBUhstring@6@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall Util::TryOpenFileMappingAsStreamForWindowAsync(
        winrt::impl::implements_delegate_base **a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+290h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+2A0h] [rbp+18h]

  v9 = a3;
  v6 = operator new(576LL);
  v8 = 0;
  Util::TryOpenFileMappingAsStreamForWindowAsync__InitCoro_2(&v8, (__int64)v6 + 112, a1, a2, a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  return a1;
}
