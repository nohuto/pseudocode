/*
 * XREFs of WaitOnAddress @ 0x1800DF280
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall WaitOnAddress(volatile void *Address, PVOID CompareAddress, SIZE_T AddressSize, DWORD dwMilliseconds)
{
  __int64 v4; // rax
  LARGE_INTEGER *p_Timeout; // r9
  NTSTATUS v6; // eax
  int v7; // ebx
  BOOL result; // eax
  LARGE_INTEGER Timeout; // [rsp+20h] [rbp-18h] BYREF

  Timeout.QuadPart = 0LL;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v4 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v4;
  }
  v6 = RtlWaitOnAddress((void *)Address, CompareAddress, AddressSize, p_Timeout);
  v7 = v6;
  if ( !v6 )
    return 1;
  BaseSetLastNTError(v6);
  result = 0;
  if ( v7 >= 0 )
    LOBYTE(result) = v7 != 258;
  return result;
}
