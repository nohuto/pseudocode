/*
 * XREFs of WaitOnAddress @ 0x1800DDCE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall WaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, DWORD dwMilliseconds)
{
  BOOL v4; // ebx
  __int64 v5; // rax
  LARGE_INTEGER *p_Timeout; // r9
  NTSTATUS v7; // eax
  int v8; // edi
  LARGE_INTEGER Timeout; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  Timeout.QuadPart = 0LL;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v5 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v5;
  }
  v7 = RtlWaitOnAddress((void *)Address, CompareAddress, AddressSize, p_Timeout);
  v8 = v7;
  if ( !v7 )
    return 1;
  BaseSetLastNTError(v7);
  if ( v8 < 0 )
    return 0;
  LOBYTE(v4) = v8 != 258;
  return v4;
}
