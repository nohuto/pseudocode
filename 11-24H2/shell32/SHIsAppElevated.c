/*
 * XREFs of SHIsAppElevated @ 0x180132430
 * Callers:
 *     SHIsCurrentAppElevated @ 0x180132378 (SHIsCurrentAppElevated.c)
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180132408 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

signed int __fastcall SHIsAppElevated(HANDLE TokenHandle, BOOL *a2)
{
  int v4; // eax
  BOOL v5; // ebx
  signed int result; // eax
  int v7; // [rsp+30h] [rbp-38h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  int TokenInformation; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  ReturnLength = 0;
  TokenInformation = 0;
  v7 = 1;
  v4 = NtQueryInformationToken(TokenHandle, TokenElevationType, &v7, 4u, &ReturnLength);
  v5 = 0;
  if ( v4 >= 0 )
  {
    if ( v7 == 2 )
    {
      v5 = 1;
    }
    else if ( v7 == 1 )
    {
      v4 = NtQueryInformationToken(TokenHandle, TokenElevation, &TokenInformation, 4u, &ReturnLength);
      if ( v4 >= 0 )
        v5 = TokenInformation != 0;
    }
  }
  result = ResultFromWin32FromStatus(v4);
  if ( result >= 0 )
    *a2 = v5;
  return result;
}
