/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18012A460
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18012AFB0 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18036E014 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093270 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

void __fastcall CShellProtectedRegLock::Lock(CShellProtectedRegLock *this)
{
  ACL *v2; // rcx
  ACL *v3; // rcx
  int v4; // ebx
  DWORD v5; // r15d
  void *v6; // rcx
  DWORD LengthSid; // r13d
  DWORD nAceListLength; // esi
  __int64 v9; // rbx
  ACL *pDacl; // r14
  _WORD *v11; // rbx
  int v12; // esi
  DWORD v13; // ebx
  ACL *v14; // rcx
  DWORD dwAclRevision; // [rsp+40h] [rbp-30h] BYREF
  PACL pAcl; // [rsp+48h] [rbp-28h] BYREF
  __int64 pAclInformation; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]

  if ( *((_QWORD *)this + 2) )
  {
    if ( !EqualSid(&unk_180426B10, **(PSID **)this) )
    {
      v2 = (ACL *)*((_QWORD *)this + 2);
      pAclInformation = 0LL;
      v18 = 0;
      if ( GetAclInformation(v2, &pAclInformation, 0xCu, AclSizeInformation) )
      {
        v3 = (ACL *)*((_QWORD *)this + 2);
        v4 = HIDWORD(pAclInformation);
        dwAclRevision = 0;
        v5 = 2;
        if ( GetAclInformation(v3, &dwAclRevision, 4u, AclRevisionInformation) )
          v5 = dwAclRevision;
        LengthSid = GetLengthSid(**(PSID **)this);
        nAceListLength = LengthSid + 8;
        v9 = LengthSid + 8 + v4;
        if ( LengthSid + 8 <= 0xFFFF && (unsigned int)v9 <= 0xFFFF )
        {
          pAcl = 0LL;
          if ( (int)CTLocalAllocPolicy::Alloc(v6, 64, nAceListLength + (unsigned int)v9, (void **)&pAcl) >= 0 )
          {
            pDacl = pAcl;
            InitializeAcl(pAcl, v9, v5);
            v11 = (_WORD *)((char *)pDacl + v9);
            *(_BYTE *)v11 = 1;
            v11[1] = LengthSid + 8;
            *((_DWORD *)v11 + 1) = 2;
            memcpy_0(v11 + 4, **(const void ***)this, LengthSid);
            if ( AddAce(pDacl, v5, 0xFFFFFFFF, v11, nAceListLength) )
            {
              v12 = 0;
              v13 = 0;
              if ( !(_DWORD)pAclInformation )
                goto LABEL_16;
              do
              {
                v14 = (ACL *)*((_QWORD *)this + 2);
                pAcl = 0LL;
                if ( GetAce(v14, v13, (LPVOID *)&pAcl) )
                {
                  if ( !AddAce(pDacl, v5, 0xFFFFFFFF, pAcl, pAcl->AclSize) )
                    v12 = 1;
                }
                ++v13;
              }
              while ( v13 < (unsigned int)pAclInformation );
              if ( !v12 )
LABEL_16:
                SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, pDacl, 0LL);
            }
            LocalFree(pDacl);
          }
        }
      }
    }
  }
}
