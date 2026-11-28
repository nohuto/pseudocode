/*
 * XREFs of SetStdHandleEx @ 0x1800F4970
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetStdHandleEx(DWORD nStdHandle, HANDLE hHandle, PHANDLE phPrevValue)
{
  PRTL_USER_PROCESS_PARAMETERS v3; // rcx
  HANDLE StandardInput; // rax
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  PRTL_USER_PROCESS_PARAMETERS v7; // rcx

  if ( phPrevValue )
    *phPrevValue = 0LL;
  switch ( nStdHandle )
  {
    case 0xFFFFFFF6:
      ProcessParameters = NtCurrentPeb()->ProcessParameters;
      StandardInput = ProcessParameters->StandardInput;
      ProcessParameters->StandardInput = hHandle;
      break;
    case 0xFFFFFFF4:
      v7 = NtCurrentPeb()->ProcessParameters;
      StandardInput = v7->StandardError;
      v7->StandardError = hHandle;
      break;
    case 0xFFFFFFF5:
      v3 = NtCurrentPeb()->ProcessParameters;
      StandardInput = v3->StandardOutput;
      v3->StandardOutput = hHandle;
      break;
    default:
      BaseSetLastNTError(-1073741816);
      return 0;
  }
  if ( phPrevValue )
    *phPrevValue = StandardInput;
  return 1;
}
