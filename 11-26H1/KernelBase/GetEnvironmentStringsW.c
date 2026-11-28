/*
 * XREFs of GetEnvironmentStringsW @ 0x1800D15A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LPWCH __stdcall GetEnvironmentStringsW()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  const wchar_t *Environment; // rbx
  const wchar_t *v2; // rsi
  SIZE_T v3; // rdi
  WCHAR *Heap; // rax
  WCHAR *v5; // rbx

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (const wchar_t *)ProcessParameters->Environment;
  v2 = Environment;
  do
    Environment += wcslen(Environment) + 1;
  while ( *Environment );
  v3 = (char *)Environment - (char *)v2 + 2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, v3);
  v5 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, v2, v3);
    RtlReleasePebLock();
    return v5;
  }
  else
  {
    RtlReleasePebLock();
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
}
