/*
 * XREFs of SmKmStoreFileMakeSecurityDescriptor
 * Callers:
 *     SmKmStoreFileCreateForIoType
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSubAuthoritySid
 */

__int64 __fastcall SmKmStoreFileMakeSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, ACL **a2)
{
  void *v3; // r14
  void *Src; // rsi
  ACL *v5; // rdi
  SIZE_T v6; // r12
  PVOID Pool2; // rax
  void *v8; // r15
  int Acl; // ebx
  PVOID v10; // rax
  ULONG v11; // eax
  PVOID v12; // rax
  ULONG v13; // ebx
  ULONG v14; // ebx
  ULONG v15; // ebx
  ACL *v16; // rax
  _SID_IDENTIFIER_AUTHORITY v19; // [rsp+80h] [rbp+50h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+88h] [rbp+58h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v19.Value = 0;
  v3 = 0LL;
  *(_WORD *)&v19.Value[4] = 1280;
  Src = 0LL;
  v5 = 0LL;
  v6 = RtlLengthRequiredSid(1u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'SDms');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  Acl = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
  if ( Acl >= 0 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'SDms');
    v3 = v10;
    if ( v10 )
    {
      Acl = RtlInitializeSid(v10, &v19, 1u);
      if ( Acl < 0 )
      {
        goto LABEL_17;
      }
      v11 = RtlLengthRequiredSid(2u);
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'SDms');
      Src = v12;
      if ( v12 )
      {
        Acl = RtlInitializeSid(v12, &v19, 2u);
        if ( Acl < 0 )
        {
          goto LABEL_17;
        }
        *RtlSubAuthoritySid(v8, 0) = 0;
        *RtlSubAuthoritySid(v3, 0) = 18;
        *RtlSubAuthoritySid(Src, 0) = 32;
        *RtlSubAuthoritySid(Src, 1u) = 544;
        v13 = RtlLengthSid(Src);
        v14 = RtlLengthSid(v3) + v13;
        v15 = RtlLengthSid(v8) + 32 + v14;
        v16 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'aDms');
        v5 = v16;
        if ( v16 )
        {
          Acl = RtlCreateAcl(v16, v15, 2u);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v5, 2u, 0, 2032127, (unsigned __int8 *)Src, 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v5, 2u, 0, 2032127, (unsigned __int8 *)v3, 0);
              if ( Acl >= 0 )
              {
                Acl = RtlpAddKnownAce(v5, 2u, 0, 0x10000, (unsigned __int8 *)v8, 0);
                if ( Acl >= 0 )
                {
                  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
                    if ( Acl >= 0 )
                    {
                      *a2 = v5;
                      v5 = 0LL;
                      Acl = 0;
                    }
                  }
                }
              }
            }
          }
          goto LABEL_17;
        }
      }
    }
    Acl = -1073741670;
  }
LABEL_17:
  ExFreePoolWithTag(v8, 0);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)Acl;
}
