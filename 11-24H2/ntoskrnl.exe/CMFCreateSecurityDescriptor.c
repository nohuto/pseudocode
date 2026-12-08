/*
 * XREFs of CMFCreateSecurityDescriptor
 * Callers:
 *     CMFCheckAccess
 *     CMFSystemThreadRoutine
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSubAuthoritySid
 *     RtlValidAcl
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall CMFCreateSecurityDescriptor(PVOID *a1, GENERIC_MAPPING *a2)
{
  PVOID *v2; // r14
  unsigned __int8 *v4; // r12
  unsigned __int8 *Src; // r13
  unsigned __int8 *v6; // rsi
  unsigned __int8 *v7; // r15
  int Acl; // ebx
  ULONG v9; // eax
  PVOID Pool2; // rax
  unsigned __int8 *v11; // rbx
  int v12; // ebx
  ULONG v13; // eax
  unsigned __int8 *v14; // rax
  PVOID v15; // rax
  PULONG v16; // rax
  SIZE_T v17; // rdx
  unsigned __int8 *v18; // rax
  PULONG v19; // rax
  SIZE_T v20; // rdx
  unsigned __int8 *v21; // rax
  ULONG v22; // ebx
  ACL *v23; // rax
  ACL *v24; // r14
  ACCESS_MASK v25; // r9d
  ACCESS_MASK v26; // r9d
  unsigned int v27; // esi
  unsigned int v28; // r9d
  ACCESS_MASK v29; // r9d
  unsigned int v30; // r9d
  ACCESS_MASK v31; // r9d
  ACCESS_MASK v32; // esi
  PVOID v33; // rax
  _SID_IDENTIFIER_AUTHORITY v35; // [rsp+30h] [rbp-50h] BYREF
  void *v36; // [rsp+38h] [rbp-48h]
  PSID Sid; // [rsp+40h] [rbp-40h]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-38h]
  _OWORD SecurityDescriptor[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+70h] [rbp-10h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+D0h] [rbp+50h] BYREF
  _SID_IDENTIFIER_AUTHORITY v43; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a1;
  *(_WORD *)&v35.Value[4] = 1280;
  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  *(_DWORD *)v35.Value = 0;
  v40 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v43.Value = 0;
  v4 = 0LL;
  *(_WORD *)&v43.Value[4] = 3840;
  Src = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  *a1 = 0LL;
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( (Acl & 0xC0000000) == 0xC0000000 )
  {
    goto LABEL_72;
  }
  v9 = RtlLengthRequiredSid(1u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'cmfP');
  Sid = Pool2;
  if ( Pool2 )
  {
    Acl = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( (Acl & 0xC0000000) != 0xC0000000 )
    {
      v11 = (unsigned __int8 *)Sid;
      *RtlSubAuthoritySid(Sid, 0) = 0;
      v12 = v11[1];
      v13 = RtlLengthRequiredSid(6u);
      v14 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'cmfP');
      Src = v14;
      if ( v14 )
      {
        RtlInitializeSid(v14, &v35, 6u);
        *RtlSubAuthoritySid(Src, 0) = 80;
        *RtlSubAuthoritySid(Src, 1u) = 956008885;
        *RtlSubAuthoritySid(Src, 2u) = -876444647;
        *RtlSubAuthoritySid(Src, 3u) = 1831038044;
        *RtlSubAuthoritySid(Src, 4u) = 1853292631;
        *RtlSubAuthoritySid(Src, 5u) = -2023488832;
        *(_DWORD *)IdentifierAuthority.Value = v12 + Src[1];
        NumberOfBytes = RtlLengthRequiredSid(2u);
        v15 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'cmfP');
        v36 = v15;
        v6 = (unsigned __int8 *)v15;
        if ( v15 )
        {
          Acl = RtlInitializeSid(v15, &v43, 2u);
          if ( (Acl & 0xC0000000) == 0xC0000000 )
          {
            goto LABEL_64;
          }
          *RtlSubAuthoritySid(v6, 0) = 2;
          v16 = RtlSubAuthoritySid(v6, 1u);
          v17 = NumberOfBytes;
          *v16 = 1;
          *(_DWORD *)IdentifierAuthority.Value += v6[1];
          v18 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v17, 'cmfP');
          v7 = v18;
          if ( v18 )
          {
            Acl = RtlInitializeSid(v18, &v43, 2u);
            if ( (Acl & 0xC0000000) == 0xC0000000 )
            {
              goto LABEL_64;
            }
            *RtlSubAuthoritySid(v7, 0) = 2;
            v19 = RtlSubAuthoritySid(v7, 1u);
            v20 = NumberOfBytes;
            *v19 = 2;
            *(_DWORD *)IdentifierAuthority.Value += v7[1];
            v21 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v20, 'cmfP');
            v4 = v21;
            if ( v21 )
            {
              Acl = RtlInitializeSid(v21, &v35, 2u);
              if ( (Acl & 0xC0000000) != 0xC0000000 )
              {
                *RtlSubAuthoritySid(v4, 0) = 32;
                *RtlSubAuthoritySid(v4, 1u) = 544;
                v22 = 4 * (*(_DWORD *)IdentifierAuthority.Value + v4[1]) + 108;
                v23 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'cmfP');
                v24 = v23;
                if ( v23 )
                {
                  Acl = RtlCreateAcl(v23, v22, 2u);
                  if ( (Acl & 0xC0000000) != 0xC0000000 )
                  {
                    v25 = 0x10000000;
                    if ( a2 )
                    {
                      v25 = a2->GenericAll & 0xFFFFFFF;
                    }
                    Acl = RtlpAddKnownAce(v24, 2u, 3, v25, Src, 0);
                    if ( (Acl & 0xC0000000) != 0xC0000000 )
                    {
                      v26 = 0x10000000;
                      if ( a2 )
                      {
                        v26 = a2->GenericAll & 0xFFFFFFF;
                      }
                      Acl = RtlpAddKnownAce(v24, 2u, 3, v26, v4, 0);
                      if ( (Acl & 0xC0000000) != 0xC0000000 )
                      {
                        v27 = 0x80000000;
                        v28 = 0x80000000;
                        if ( a2 )
                        {
                          v29 = a2->GenericRead | 0x80000000;
                          if ( (a2->GenericRead & 0x40000000) != 0 )
                          {
                            v29 |= a2->GenericWrite;
                          }
                          if ( (v29 & 0x20000000) != 0 )
                          {
                            v29 |= a2->GenericExecute;
                          }
                          if ( (v29 & 0x10000000) != 0 )
                          {
                            v29 |= a2->GenericAll;
                          }
                          v28 = v29 & 0xFFFFFFF;
                        }
                        Acl = RtlpAddKnownAce(v24, 2u, 3, v28, (unsigned __int8 *)Sid, 0);
                        if ( (Acl & 0xC0000000) != 0xC0000000 )
                        {
                          v30 = 0x80000000;
                          if ( a2 )
                          {
                            v31 = a2->GenericRead | 0x80000000;
                            if ( (a2->GenericRead & 0x40000000) != 0 )
                            {
                              v31 |= a2->GenericWrite;
                            }
                            if ( (v31 & 0x20000000) != 0 )
                            {
                              v31 |= a2->GenericExecute;
                            }
                            if ( (v31 & 0x10000000) != 0 )
                            {
                              v31 |= a2->GenericAll;
                            }
                            v30 = v31 & 0xFFFFFFF;
                          }
                          Acl = RtlpAddKnownAce(v24, 2u, 3, v30, (unsigned __int8 *)v36, 0);
                          if ( (Acl & 0xC0000000) != 0xC0000000 )
                          {
                            if ( a2 )
                            {
                              v32 = a2->GenericRead | 0x80000000;
                              if ( (a2->GenericRead & 0x40000000) != 0 )
                              {
                                v32 |= a2->GenericWrite;
                              }
                              if ( (v32 & 0x20000000) != 0 )
                              {
                                v32 |= a2->GenericExecute;
                              }
                              if ( (v32 & 0x10000000) != 0 )
                              {
                                v32 |= a2->GenericAll;
                              }
                              v27 = v32 & 0xFFFFFFF;
                            }
                            Acl = RtlpAddKnownAce(v24, 2u, 3, v27, v7, 0);
                            if ( (Acl & 0xC0000000) != 0xC0000000 )
                            {
                              if ( RtlValidAcl(v24) )
                              {
                                Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v24, 0);
                                if ( (Acl & 0xC0000000) != 0xC0000000 )
                                {
                                  Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Src, 0);
                                  if ( (Acl & 0xC0000000) != 0xC0000000 )
                                  {
                                    if ( RtlValidSecurityDescriptor(SecurityDescriptor) )
                                    {
                                      *(_DWORD *)IdentifierAuthority.Value = 0;
                                      Acl = RtlAbsoluteToSelfRelativeSD(
                                              SecurityDescriptor,
                                              0LL,
                                              (PULONG)IdentifierAuthority.Value);
                                      if ( *(_DWORD *)IdentifierAuthority.Value )
                                      {
                                        v33 = ExAllocatePool2(
                                                POOL_FLAG_PAGED,
                                                *(unsigned int *)IdentifierAuthority.Value,
                                                'cmfP');
                                        *a1 = v33;
                                        if ( v33 )
                                        {
                                          Acl = RtlAbsoluteToSelfRelativeSD(
                                                  SecurityDescriptor,
                                                  v33,
                                                  (PULONG)IdentifierAuthority.Value);
                                        }
                                        else
                                        {
                                          Acl = -1073741801;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      Acl = -1073741703;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                Acl = -1073741705;
                              }
                            }
                          }
                        }
                        v6 = (unsigned __int8 *)v36;
                      }
                    }
                  }
                  ExFreePoolWithTag(v24, 0);
                }
                else
                {
                  Acl = -1073741801;
                }
                v2 = a1;
              }
              goto LABEL_64;
            }
          }
        }
      }
      Acl = -1073741801;
    }
LABEL_64:
    ExFreePoolWithTag(Sid, 0);
    if ( Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
LABEL_72:
    if ( Acl >= 0 )
    {
      return (unsigned int)Acl;
    }
    goto LABEL_73;
  }
  Acl = -1073741801;
LABEL_73:
  if ( *v2 )
  {
    ExFreePoolWithTag(*v2, 0);
    *v2 = 0LL;
  }
  return (unsigned int)Acl;
}
