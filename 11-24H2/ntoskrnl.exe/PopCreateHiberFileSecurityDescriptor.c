/*
 * XREFs of PopCreateHiberFileSecurityDescriptor
 * Callers:
 *     PopCreateHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetAce
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSubAuthoritySid
 */

ACL *PopCreateHiberFileSecurityDescriptor()
{
  ACL *v0; // rbx
  ACL *v1; // rdi
  ULONG v2; // eax
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *Src; // rsi
  __int64 v5; // rbp
  ACL *v6; // rax
  ACL *v7; // rax
  NTSTATUS SecurityDescriptor; // eax
  ACL *v9; // rcx
  _BYTE *IdentifierAuthority; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  WORD2(IdentifierAuthority) = 256;
  v1 = 0LL;
  LODWORD(IdentifierAuthority) = 0;
  v2 = RtlLengthRequiredSid(1u);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'rbih');
  Src = Pool2;
  if ( !Pool2 )
  {
    return v0;
  }
  if ( RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u) >= 0 )
  {
    *RtlSubAuthoritySid(Src, 0) = 0;
    v5 = 4 * (unsigned int)Src[1] + 24;
    if ( (unsigned int)v5 >= 4 * (unsigned int)Src[1] + 16 )
    {
      v6 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v5, 'rbih');
      v1 = v6;
      if ( v6 )
      {
        if ( RtlCreateAcl(v6, v5, 2u) >= 0 && (int)RtlpAddKnownAce(v1, 2u, 0, 0x10000, Src, 0) >= 0 )
        {
          IdentifierAuthority = 0LL;
          RtlGetAce(v1, 0, (PVOID *)&IdentifierAuthority);
          IdentifierAuthority[1] |= 2u;
          v7 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 40, 'rbih');
          v0 = v7;
          if ( v7 )
          {
            memmove(&v7[5], v1, (unsigned int)v5);
            SecurityDescriptor = RtlCreateSecurityDescriptor(v0, 1u);
            v9 = v0;
            if ( SecurityDescriptor >= 0 )
            {
              if ( RtlSetDaclSecurityDescriptor(v0, 1u, v0 + 5, 0) >= 0 )
              {
                goto LABEL_12;
              }
              v9 = v0;
            }
            ExFreePoolWithTag(v9, 0);
          }
        }
      }
    }
  }
LABEL_12:
  ExFreePoolWithTag(Src, 0);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  return v0;
}
