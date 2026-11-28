/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801E8FB8
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180085CD4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x1800D03F0 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 *     WINRT_IMPL_HeapFree @ 0x1801FFEC0 (WINRT_IMPL_HeapFree.c)
 *     FormatMessageW_0 @ 0x1801FFECC (FormatMessageW_0.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x1801FFEF0 (WINRT_IMPL_GetProcessHeap.c)
 */

winrt::hstring *__fastcall winrt::impl::message_from_hresult(winrt::hstring *a1, DWORD a2)
{
  DWORD v3; // eax
  void *v4; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+50h] [rbp+8h] BYREF

  lpMem = 0LL;
  v3 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&lpMem, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, (const wchar_t *)lpMem, v3);
  v4 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, v4);
  }
  return a1;
}
