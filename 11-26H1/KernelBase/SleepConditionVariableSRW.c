/*
 * XREFs of SleepConditionVariableSRW @ 0x1800264F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableSRW(
        PCONDITION_VARIABLE ConditionVariable,
        PSRWLOCK SRWLock,
        DWORD dwMilliseconds,
        ULONG Flags)
{
  __int64 v4; // rax
  LARGE_INTEGER *p_Timeout; // r8
  int v6; // ebx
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
  v6 = RtlSleepConditionVariableSRW(ConditionVariable, SRWLock, p_Timeout, Flags);
  BaseSetLastNTError(v6);
  result = 0;
  if ( v6 >= 0 )
    LOBYTE(result) = v6 != 258;
  return result;
}
