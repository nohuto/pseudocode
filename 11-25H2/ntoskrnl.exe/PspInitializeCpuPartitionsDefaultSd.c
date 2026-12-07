/*
 * XREFs of PspInitializeCpuPartitionsDefaultSd
 * Callers:
 *     PspInitializeCpuPartitionsPhase0
 *     PspInitializeCpuPartitionsPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 */

__int64 __fastcall PspInitializeCpuPartitionsDefaultSd(char **a1, char a2)
{
  SIZE_T v3; // r13
  unsigned __int8 *Pool2; // rsi
  ULONG v5; // eax
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // rbp
  NTSTATUS Acl; // ebx
  ULONG v9; // ebx
  size_t v10; // r12
  ACL *v11; // rax
  ACL *v12; // r14
  int v13; // edi
  char *v14; // rax
  char *v15; // rdi
  char *v16; // r15
  ACL *v17; // r13
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp+18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v3 = RtlLengthRequiredSid(1u);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'PpsP');
  v5 = RtlLengthRequiredSid(2u);
  v6 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'PpsP');
  v7 = v6;
  if ( v6 && Pool2 )
  {
    Acl = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( Acl >= 0 )
    {
      *((_DWORD *)Pool2 + 2) = 18;
      Acl = RtlInitializeSid(v7, &IdentifierAuthority, 2u);
      if ( Acl >= 0 )
      {
        *((_DWORD *)v7 + 2) = 32;
        *((_DWORD *)v7 + 3) = 544;
        v9 = 4 * (Pool2[1] + v7[1]) + 40;
        v10 = v9;
        v11 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'PpsP');
        v12 = v11;
        if ( v11 )
        {
          Acl = RtlCreateAcl(v11, v9, 2u);
          if ( Acl >= 0 )
          {
            v13 = a2 != 0 ? 8 : 0;
            Acl = RtlAddAccessAllowedAce(v12, 2u, v13 + 917511, Pool2);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAce(v12, 2u, v13 + 917511, v7);
              if ( Acl >= 0 )
              {
                v14 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10 + v3 + 40, 'PpsP');
                v15 = v14;
                if ( v14 )
                {
                  v16 = v14 + 40;
                  memmove(v14 + 40, Pool2, v3);
                  v17 = (ACL *)&v16[v3];
                  memmove(v17, v12, v10);
                  Acl = RtlCreateSecurityDescriptor(v15, 1u);
                  if ( Acl < 0
                    || (Acl = RtlSetOwnerSecurityDescriptor(v15, v16, 0), Acl < 0)
                    || (Acl = RtlSetGroupSecurityDescriptor(v15, v16, 0), Acl < 0)
                    || (Acl = RtlSetDaclSecurityDescriptor(v15, 1u, v17, 0), Acl < 0) )
                  {
                    ExFreePoolWithTag(v15, 0);
                  }
                  else
                  {
                    Acl = 0;
                    *a1 = v15;
                  }
                }
                else
                {
                  Acl = STATUS_INSUFFICIENT_RESOURCES;
                }
              }
            }
          }
          ExFreePoolWithTag(v12, 0);
        }
        else
        {
          Acl = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  else
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
    if ( !v6 )
    {
      goto LABEL_21;
    }
  }
  ExFreePoolWithTag(v7, 0);
LABEL_21:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)Acl;
}
