/*
 * XREFs of BasepCopyCreatorOwnerACE @ 0x1800D4B10
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800D44A8 (BasepCopySecurityInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyCreatorOwnerACE(PACL Acl, PSID Sid1, PSID a3)
{
  NTSTATUS v5; // ebx
  unsigned __int16 i; // di
  char v8; // al
  PVOID Ace; // [rsp+20h] [rbp-48h] BYREF
  __int64 Information; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-38h]

  Information = 0LL;
  v11 = 0;
  Ace = 0LL;
  if ( Sid1 && Acl )
  {
    if ( a3 && RtlEqualSid(a3, Sid1) )
    {
      return 0;
    }
    else
    {
      v5 = RtlQueryInformationAcl(Acl, &Information, 0xCu, AclSizeInformation);
      if ( v5 >= 0 )
      {
        for ( i = 0; i < (unsigned int)Information; ++i )
        {
          v5 = RtlGetAce(Acl, i, &Ace);
          if ( v5 < 0 )
            break;
          if ( !*(_BYTE *)Ace && RtlEqualSid(Sid1, (char *)Ace + 8) && *((_DWORD *)Ace + 1) == 2032127 )
          {
            v8 = *((_BYTE *)Ace + 1);
            if ( (v8 & 0x10) != 0 )
              *((_BYTE *)Ace + 1) = v8 & 0xEF;
            return (unsigned int)v5;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
