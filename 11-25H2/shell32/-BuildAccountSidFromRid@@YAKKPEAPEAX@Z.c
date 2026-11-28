/*
 * XREFs of ?BuildAccountSidFromRid@@YAKKPEAPEAX@Z @ 0x18030DDAC
 * Callers:
 *     IsAccountGuest @ 0x18030E59C (IsAccountGuest.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall BuildAccountSidFromRid(__int64 a1, void **a2)
{
  DWORD LastError; // edi
  DWORD v4; // eax
  DWORD v5; // ebp
  DWORD SidLengthRequired; // eax
  HLOCAL v7; // rsi
  _SID_IDENTIFIER_AUTHORITY *SidIdentifierAuthority; // rax
  DWORD i; // r14d
  DWORD v10; // ebx
  PDWORD SidSubAuthority; // rax
  LPVOID Buffer; // [rsp+20h] [rbp-28h] BYREF

  LastError = 0;
  *a2 = 0LL;
  Buffer = 0LL;
  v4 = NetUserModalsGet(0LL, 2u, (LPBYTE *)&Buffer);
  if ( v4 )
  {
    return v4;
  }
  else
  {
    v5 = *GetSidSubAuthorityCount(*((PSID *)Buffer + 1));
    SidLengthRequired = GetSidLengthRequired(v5 + 1);
    v7 = LocalAlloc(0x40u, SidLengthRequired);
    if ( v7 )
    {
      SidIdentifierAuthority = GetSidIdentifierAuthority(*((PSID *)Buffer + 1));
      if ( InitializeSid(v7, SidIdentifierAuthority, v5 + 1) )
      {
        for ( i = 0; i < v5; *SidSubAuthority = v10 )
        {
          v10 = *GetSidSubAuthority(*((PSID *)Buffer + 1), i);
          SidSubAuthority = GetSidSubAuthority(v7, i++);
        }
        *GetSidSubAuthority(v7, v5) = 501;
        *a2 = v7;
      }
      else
      {
        LastError = GetLastError();
        LocalFree(v7);
      }
    }
    else
    {
      LastError = GetLastError();
    }
    NetApiBufferFree(Buffer);
  }
  return LastError;
}
