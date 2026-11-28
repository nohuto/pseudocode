/*
 * XREFs of IsAccountGuest @ 0x18030E59C
 * Callers:
 *     SHGetUserPicturePathEx @ 0x18030E940 (SHGetUserPicturePathEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?BuildAccountSidFromRid@@YAKKPEAPEAX@Z @ 0x18030DDAC (-BuildAccountSidFromRid@@YAKKPEAPEAX@Z.c)
 *     SHQualifyUsernameAsLocal @ 0x18058AFBC (SHQualifyUsernameAsLocal.c)
 */

__int64 __fastcall IsAccountGuest(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  HLOCAL v3; // rdi
  WCHAR *v4; // rax
  WCHAR *v5; // rsi
  PSID pSid2; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbSid; // [rsp+44h] [rbp-C4h] BYREF
  _SID_NAME_USE peUse[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR AccountName[280]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = 0;
  pSid2 = 0LL;
  cbSid = 0;
  peUse[0] = 0;
  cchReferencedDomainName = 0;
  if ( !(unsigned int)BuildAccountSidFromRid((__int64)a1, &pSid2) )
  {
    if ( (int)SHQualifyUsernameAsLocal(a1, AccountName) >= 0
      && !LookupAccountNameLocalW(AccountName, 0LL, &cbSid, 0LL, &cchReferencedDomainName, peUse)
      && GetLastError() == 122 )
    {
      v3 = LocalAlloc(0x40u, cbSid);
      if ( v3 )
      {
        v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReferencedDomainName);
        v5 = v4;
        if ( v4 )
        {
          if ( LookupAccountNameLocalW(AccountName, v3, &cbSid, v4, &cchReferencedDomainName, peUse) )
            v1 = EqualSid(v3, pSid2);
          LocalFree(v5);
        }
        LocalFree(v3);
      }
    }
    LocalFree(pSid2);
  }
  return v1;
}
