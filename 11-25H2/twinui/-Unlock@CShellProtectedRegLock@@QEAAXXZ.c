/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18012BEE8
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18012B900 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18036D2F4 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall CShellProtectedRegLock::Unlock(HANDLE *this)
{
  PACL *v1; // rdi
  ACL *v3; // rcx
  signed int i; // ebx
  ACL *v5; // rcx
  LPVOID pAce; // [rsp+40h] [rbp-28h] BYREF
  __int64 pAclInformation; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v1 = (PACL *)(this + 2);
  if ( !GetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0LL, 0LL, (PACL *)this + 2, 0LL, this + 3) )
  {
    v3 = *v1;
    pAclInformation = 0LL;
    v8 = 0;
    if ( v3 )
    {
      if ( GetAclInformation(v3, &pAclInformation, 0xCu, AclSizeInformation) )
      {
        for ( i = pAclInformation - 1; i >= 0; --i )
        {
          v5 = *v1;
          pAce = 0LL;
          if ( GetAce(v5, i, &pAce) && *(_BYTE *)pAce == 1 && *((_DWORD *)pAce + 1) == 2 )
          {
            if ( DeleteAce(*v1, i) )
              SetSecurityInfo(this[1], SE_REGISTRY_KEY, 4u, 0LL, 0LL, *v1, 0LL);
          }
        }
      }
    }
  }
}
