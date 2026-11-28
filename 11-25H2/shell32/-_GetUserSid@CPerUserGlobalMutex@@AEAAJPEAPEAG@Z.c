/*
 * XREFs of ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1800F9838
 * Callers:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800F8588 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::_GetUserSid(CPerUserGlobalMutex *this, unsigned __int16 **a2)
{
  HANDLE CurrentThread; // rax
  signed int Error; // ebx
  HANDLE CurrentProcess; // rax
  PSID *v6; // rdi
  HANDLE TokenHandle; // [rsp+30h] [rbp-28h] BYREF
  DWORD TokenInformationLength; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    if ( Error != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
LABEL_5:
      if ( Error < 0 )
        return (unsigned int)Error;
    }
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      v6 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
      if ( v6 )
      {
        if ( GetTokenInformation(TokenHandle, TokenOwner, v6, TokenInformationLength, &TokenInformationLength)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( ConvertSidToStringSidW(*v6, a2) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        LocalFree(v6);
      }
      else
      {
        Error = -2147024882;
      }
    }
  }
  CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
