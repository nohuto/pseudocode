/*
 * XREFs of ?OpenFileMappingAsStreamForWindowAsync@InProcPropertyStore@Util@@UEAA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_KAEBUhstring@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?TryOpenFileMappingAsStreamForWindowAsync@Util@@YA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@5@@Z
 */

winrt::impl::implements_delegate_base **__fastcall Util::InProcPropertyStore::OpenFileMappingAsStreamForWindowAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        const struct winrt::hstring *a4)
{
  __int64 *v6; // rax
  winrt::impl::implements_delegate_base **v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v8, a4);
  Util::TryOpenFileMappingAsStreamForWindowAsync(a2, a3, v6);
  return a2;
}
