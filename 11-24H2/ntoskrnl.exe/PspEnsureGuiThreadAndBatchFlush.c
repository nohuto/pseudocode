/*
 * XREFs of PspEnsureGuiThreadAndBatchFlush
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     PsConvertToGuiThread
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspEnsureGuiThreadAndBatchFlush(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 120) & 0x200080) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 144);
    v3 = PsConvertToGuiThread();
    *(_QWORD *)(a1 + 144) = v2;
    if ( v3 < 0 )
    {
      return 3221225473LL;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 240) + 5952LL) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 5952LL);
    PsInvokeWin32Callout(7, 0LL, 0, 0LL, v5);
  }
  return 0LL;
}
