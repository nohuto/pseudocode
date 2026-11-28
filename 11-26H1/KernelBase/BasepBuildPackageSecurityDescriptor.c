/*
 * XREFs of BasepBuildPackageSecurityDescriptor @ 0x1800E8FDC
 * Callers:
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepBuildPackageSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID Sid,
        PSID pSid,
        char a4,
        PSECURITY_DESCRIPTOR SecurityDescriptora)
{
  int v5; // esi
  int v8; // r14d
  NTSTATUS result; // eax
  NTSTATUS Acl; // ebx
  ULONG v13; // eax
  ULONG v14; // edi
  int v15; // r12d
  int v16; // r15d
  char v17; // r14
  ULONG i; // ebx
  ULONG v19; // ebx
  ACL *Heap; // rax
  ACL *v21; // rdi
  ULONG j; // ebx
  char *v23; // rsi
  PSID_IDENTIFIER_AUTHORITY v24; // rax
  int v25; // ecx
  PSID v26; // rsi
  ULONG AclRevision; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+64h] [rbp-5Dh] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+65h] [rbp-5Ch] BYREF
  int v30; // [rsp+68h] [rbp-59h]
  unsigned __int16 v31; // [rsp+6Ch] [rbp-55h]
  PACL Dacl; // [rsp+70h] [rbp-51h] BYREF
  PVOID Ace; // [rsp+78h] [rbp-49h] BYREF
  PSID pSida; // [rsp+80h] [rbp-41h] BYREF
  PSID P; // [rsp+88h] [rbp-39h] BYREF
  PSID v36; // [rsp+90h] [rbp-31h] BYREF
  int v37; // [rsp+98h] [rbp-29h]
  PVOID AceList; // [rsp+A0h] [rbp-21h] BYREF
  PSID Sida; // [rsp+A8h] [rbp-19h]
  PSECURITY_DESCRIPTOR v40; // [rsp+B0h] [rbp-11h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp-9h] BYREF
  _SID_IDENTIFIER_AUTHORITY v42; // [rsp+C0h] [rbp-1h] BYREF
  __int64 Information; // [rsp+C8h] [rbp+7h] BYREF
  int v44; // [rsp+D0h] [rbp+Fh]

  v5 = 0;
  Sida = Sid;
  v40 = SecurityDescriptora;
  Information = 0LL;
  v44 = 0;
  v8 = 1;
  AceList = 0LL;
  AclRevision = 0;
  Ace = 0LL;
  Dacl = 0LL;
  DaclDefaulted = 0;
  DaclPresent[0] = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v42.Value = 0;
  *(_WORD *)&v42.Value[4] = 256;
  pSida = 0LL;
  v36 = 0LL;
  P = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptora, 1u);
  if ( result < 0 )
    return result;
  result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
  if ( result < 0 )
    return result;
  Acl = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
  if ( Acl >= 0 )
  {
    Acl = RtlQueryInformationAcl(Dacl, &AclRevision, 4u, AclRevisionInformation);
    if ( Acl >= 0 )
    {
      v13 = RtlLengthSid(Sid);
      v30 = HIDWORD(Information) + 16 + 2 * v13;
      v37 = a4 & 1;
      if ( (a4 & 1) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &pSida);
        if ( Acl < 0 )
          goto LABEL_50;
        v5 = 1;
        v14 = RtlLengthSid(pSida);
        v8 = 2;
      }
      else
      {
        v14 = 0;
      }
      v15 = a4 & 4;
      if ( (a4 & 4) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&v42, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &P);
        if ( Acl < 0 )
          goto LABEL_50;
        v5 = v8;
        v14 += RtlLengthSid(P);
      }
      v16 = a4 & 2;
      if ( !v16 )
      {
        v17 = 0;
        goto LABEL_10;
      }
      v17 = 0;
      Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &v36);
      if ( Acl >= 0 )
      {
        ++v5;
        v14 += RtlLengthSid(v36);
LABEL_10:
        for ( i = 0; ; ++i )
        {
          if ( i >= (unsigned int)Information || RtlGetAce(Dacl, i, &Ace) < 0 )
          {
            v5 += 2;
            v14 += 2 * RtlLengthSid(pSid);
            goto LABEL_16;
          }
          if ( RtlEqualSid(pSid, (char *)Ace + 8) )
            break;
        }
        v17 = 1;
LABEL_16:
        v19 = (v14 + v30 + ((8 * v5) | 3)) & 0xFFFFFFFC;
        Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        v21 = Heap;
        if ( !Heap )
          return -1073741801;
        memset_0(Heap, 0, v19);
        Acl = RtlCreateAcl(v21, v19, AclRevision);
        if ( Acl < 0 )
          goto LABEL_35;
        Acl = RtlGetAce(Dacl, 0, &AceList);
        if ( Acl < 0 )
          goto LABEL_35;
        Acl = RtlAddAce(v21, AclRevision, 0, AceList, HIDWORD(Information) - 8);
        if ( Acl < 0 )
          goto LABEL_35;
        for ( j = 0; j < (unsigned int)Information; ++j )
        {
          if ( RtlGetAce(v21, j, &Ace) < 0 )
            break;
          v23 = (char *)Ace + 8;
          v30 = 0;
          v31 = 1280;
          v24 = RtlIdentifierAuthoritySid((char *)Ace + 8);
          v25 = v30 - *(_DWORD *)v24->Value;
          if ( v30 == *(_DWORD *)v24->Value )
            v25 = v31 - *(unsigned __int16 *)&v24->Value[4];
          if ( !v25
            && *RtlSubAuthorityCountSid(v23) == 3
            && *RtlSubAuthoritySid(v23, 0) == 5
            && (*((_BYTE *)Ace + 1) & 8) == 0 )
          {
            *((_DWORD *)Ace + 1) = 983055;
          }
        }
        if ( !v17 )
        {
          Acl = RtlAddAccessAllowedAce(v21, AclRevision, 0xF000Fu, pSid);
          if ( Acl < 0 )
            goto LABEL_35;
          Acl = RtlAddAccessAllowedAceEx(v21, AclRevision, 0xBu, 0x10000000u, pSid);
          if ( Acl < 0 )
            goto LABEL_35;
        }
        if ( (v26 = Sida, Acl = RtlAddAccessAllowedAce(v21, AclRevision, 0xF000Fu, Sida), Acl < 0)
          || (Acl = RtlAddAccessAllowedAceEx(v21, AclRevision, 0xBu, 0x10000000u, v26), Acl < 0)
          || v37 && (Acl = RtlAddAccessAllowedAceEx(v21, AclRevision, 0xBu, 0x10000000u, pSida), Acl < 0)
          || v15 && (Acl = RtlAddAccessAllowedAceEx(v21, AclRevision, 0xBu, 0xA0000000, P), Acl < 0)
          || v16 && (Acl = RtlAddAccessAllowedAceEx(v21, AclRevision, 0xBu, 0xA0000000, v36), Acl < 0)
          || (Acl = RtlSetDaclSecurityDescriptor(v40, 1u, v21, 0), Acl < 0) )
        {
LABEL_35:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
        }
      }
    }
  }
LABEL_50:
  if ( pSida )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pSida);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v36 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
  return Acl;
}
