/*
 * XREFs of IsProcessInJob @ 0x1800EA010
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle, PBOOL Result)
{
  _BOOL8 v4; // rcx
  int v6; // eax

  if ( __PAIR128__((unsigned __int64)ProcessHandle, (unsigned __int64)JobHandle) == __PAIR128__(-1LL, 0LL) )
  {
    LODWORD(v4) = NtCurrentPeb()->CrossProcessFlags & 1;
LABEL_3:
    *Result = v4;
    return 1;
  }
  v6 = NtIsProcessInJob(ProcessHandle, JobHandle);
  if ( v6 >= 0 )
  {
    v4 = v6 != 291;
    goto LABEL_3;
  }
  BaseSetLastNTError(v6);
  return 0;
}
