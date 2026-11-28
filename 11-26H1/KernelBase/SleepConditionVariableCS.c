/*
 * XREFs of SleepConditionVariableCS @ 0x1800D23B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  __int64 v3; // rax
  LARGE_INTEGER *p_Timeout; // r8
  int v5; // ebx
  BOOL result; // eax
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v3 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v3;
  }
  v5 = RtlSleepConditionVariableCS(ConditionVariable, CriticalSection, p_Timeout);
  BaseSetLastNTError(v5);
  result = 0;
  if ( v5 >= 0 )
    LOBYTE(result) = v5 != 258;
  return result;
}
