/*
 * XREFs of SetStdHandle @ 0x180107990
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetStdHandle(DWORD nStdHandle, HANDLE hHandle)
{
  switch ( nStdHandle )
  {
    case 0xFFFFFFF5:
      NtCurrentPeb()->ProcessParameters->StandardOutput = hHandle;
      break;
    case 0xFFFFFFF4:
      NtCurrentPeb()->ProcessParameters->StandardError = hHandle;
      break;
    case 0xFFFFFFF6:
      NtCurrentPeb()->ProcessParameters->StandardInput = hHandle;
      break;
    default:
      BaseSetLastNTError(-1073741816);
      return 0;
  }
  return 1;
}
