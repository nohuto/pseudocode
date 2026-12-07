/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callees:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     FormatMessageW_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
 */

winrt::hstring *__fastcall winrt::impl::message_from_hresult(winrt::hstring *a1, DWORD a2)
{
  DWORD v3; // eax
  void *v4; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+50h] [rbp+8h] BYREF

  lpMem = 0LL;
  v3 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&lpMem, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, (const unsigned __int16 *)lpMem, v3);
  v4 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, v4);
  }
  return a1;
}
