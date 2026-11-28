/*
 * XREFs of InitializeCriticalSectionEx @ 0x1800C68D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  int v3; // eax

  v3 = RtlInitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
