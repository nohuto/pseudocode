/*
 * XREFs of ?_Init@CAuth@@AEAAJXZ
 * Callers:
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAuth::_Init(PHANDLE DuplicateTokenHandle)
{
  unsigned int Error; // ebx
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  if ( *DuplicateTokenHandle != (HANDLE)-1LL )
  {
    return Error;
  }
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, DuplicateTokenHandle) )
  {
    return Error;
  }
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    return (unsigned int)LastError;
  }
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  if ( !DuplicateToken(TokenHandle, SecurityImpersonation, DuplicateTokenHandle) )
  {
    Error = ResultFromKnownLastError();
  }
  CloseHandle(TokenHandle);
  return Error;
}
