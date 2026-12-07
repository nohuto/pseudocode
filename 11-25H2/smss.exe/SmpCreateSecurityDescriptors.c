/*
 * XREFs of SmpCreateSecurityDescriptors
 * Callers:
 *     SmpConfigureProtectionMode
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SmpCreateSecurityDescriptors(char a1)
{
  NTSTATUS v3; // esi
  ULONG v4; // ebx
  ULONG v5; // edi
  ACL *Heap; // rax
  ACL *v7; // rbx
  ULONG v8; // r15d
  ULONG v9; // r15d
  ULONG v10; // r15d
  ULONG v11; // r15d
  ULONG v12; // r15d
  ACL *v13; // rbx
  ULONG v14; // edi
  ACL *v15; // r14
  ULONG v16; // r14d
  ULONG v17; // r14d
  ULONG v18; // r14d
  ULONG v19; // r14d
  ULONG v20; // r14d
  ACL *v21; // rdi
  ULONG v22; // ebx
  ULONG v23; // r15d
  ACL *v24; // rbx
  ULONG v25; // ebx
  ULONG v26; // ebx
  ULONG v27; // edi
  ULONG v28; // edi
  ACL *v29; // rax
  ACL *v30; // rbx
  ACCESS_MASK v31; // eax
  PSECURITY_DESCRIPTOR v32; // rcx
  ULONG v33; // ebx
  ULONG v34; // ebx
  ULONG v35; // r15d
  ULONG v36; // r15d
  ACL *v37; // rdi
  ULONG v38; // ebx
  ACL *v39; // r14
  void *SubAuthority3; // [rsp+30h] [rbp-91h]
  PVOID Ace; // [rsp+68h] [rbp-59h] BYREF
  PSID v42; // [rsp+70h] [rbp-51h] BYREF
  PSID Sid; // [rsp+78h] [rbp-49h] BYREF
  PSID v44; // [rsp+80h] [rbp-41h] BYREF
  PSID ProcessTrustLabelSid; // [rsp+88h] [rbp-39h] BYREF
  PSID BaseAddress; // [rsp+90h] [rbp-31h] BYREF
  PSID v47; // [rsp+98h] [rbp-29h] BYREF
  PSID v48; // [rsp+A0h] [rbp-21h] BYREF
  PSID v49; // [rsp+A8h] [rbp-19h] BYREF
  PSID v50; // [rsp+B0h] [rbp-11h] BYREF
  _SID_IDENTIFIER_AUTHORITY v51; // [rsp+B8h] [rbp-9h] BYREF
  _SID_IDENTIFIER_AUTHORITY v52; // [rsp+C0h] [rbp-1h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C8h] [rbp+7h] BYREF
  _SID_IDENTIFIER_AUTHORITY v54; // [rsp+D0h] [rbp+Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY v55; // [rsp+D8h] [rbp+17h] BYREF
  _SID_IDENTIFIER_AUTHORITY v56; // [rsp+E0h] [rbp+1Fh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  Sid = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v42 = 0LL;
  v50 = 0LL;
  v44 = 0LL;
  BaseAddress = 0LL;
  v47 = 0LL;
  ProcessTrustLabelSid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v52.Value = 0;
  *(_WORD *)&v52.Value[4] = 3840;
  *(_DWORD *)v51.Value = 0;
  *(_WORD *)&v51.Value[4] = 1280;
  *(_DWORD *)v55.Value = 0;
  *(_WORD *)&v55.Value[4] = 4096;
  *(_DWORD *)v54.Value = 0;
  *(_WORD *)&v54.Value[4] = 768;
  *(_DWORD *)v56.Value = 0;
  *(_WORD *)&v56.Value[4] = 4864;
  Ace = 0LL;
  if ( a1 )
  {
    SmpPrimarySecurityDescriptor = &SmpPrimarySDBody;
    RtlCreateSecurityDescriptor(&SmpPrimarySDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpPrimarySecurityDescriptor, 1u, 0LL, 0);
    SmpLiberalSecurityDescriptor = &SmpLiberalSDBody;
    RtlCreateSecurityDescriptor(&SmpLiberalSDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpLiberalSecurityDescriptor, 1u, 0LL, 0);
    SmpKnownDllsDirSecurityDescriptor = &SmpKnownDllsDirSDBody;
    RtlCreateSecurityDescriptor(&SmpKnownDllsDirSDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpKnownDllsDirSecurityDescriptor, 1u, 0LL, 0);
    SmpKnownDllSecurityDescriptor = &SmpKnownDllSDBody;
    RtlCreateSecurityDescriptor(&SmpKnownDllSDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpKnownDllSecurityDescriptor, 1u, 0LL, 0);
    SmpKnownDllsSymLinkSecurityDescriptor = &SmpKnownDllsSymLinkSDBody;
    RtlCreateSecurityDescriptor(&SmpKnownDllsSymLinkSDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpKnownDllsSymLinkSecurityDescriptor, 1u, 0LL, 0);
    SmpApiPortSecurityDescriptor = &SmpApiPortSDBody;
    RtlCreateSecurityDescriptor(&SmpApiPortSDBody, 1u);
    RtlSetDaclSecurityDescriptor(SmpApiPortSecurityDescriptor, 1u, 0LL, 0);
  }
  else if ( (SmpProtectionMode & 1) == 0 )
  {
    return 0LL;
  }
  v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &Sid);
  if ( v3 < 0 )
  {
    Sid = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v52, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &v48);
  if ( v3 < 0 )
  {
    v48 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v52, 2u, 2u, 2u, 0, 0, 0, 0, 0, 0, &v49);
  if ( v3 < 0 )
  {
    v49 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v51, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &v42);
  if ( v3 < 0 )
  {
    v42 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v54, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v47);
  if ( v3 < 0 )
  {
    v47 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v51, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &v44);
  if ( v3 < 0 )
  {
    v44 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v51, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &v50);
  if ( v3 < 0 )
  {
    v50 = 0LL;
    goto LABEL_52;
  }
  v3 = RtlAllocateAndInitializeSid(&v55, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &BaseAddress);
  if ( v3 < 0 )
  {
    BaseAddress = 0LL;
LABEL_52:
    if ( ProcessTrustLabelSid )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, ProcessTrustLabelSid);
    }
    goto LABEL_54;
  }
  v3 = RtlAllocateAndInitializeSid(&v56, 2u, 0x200u, 0x2000u, 0, 0, 0, 0, 0, 0, &ProcessTrustLabelSid);
  if ( v3 >= 0 )
  {
    if ( a1 )
    {
      v4 = RtlLengthSid(v50);
      v5 = v4 + RtlLengthSid(v42) + 32;
      Heap = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v5);
      v7 = Heap;
      if ( Heap )
      {
        RtlCreateAcl(Heap, v5, 2u);
        RtlAddAccessAllowedAce(v7, 2u, 0x10000000u, v42);
        RtlAddAccessAllowedAce(v7, 2u, 0x10000000u, v50);
        v3 = RtlSetDaclSecurityDescriptor(SmpApiPortSecurityDescriptor, 1u, v7, 0);
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
      v8 = RtlLengthSid(v44);
      v9 = RtlLengthSid(v42) + v8;
      v10 = RtlLengthSid(v49) + v9;
      v11 = RtlLengthSid(v48) + v10;
      v12 = RtlLengthSid(Sid) + 68 + v11;
      v13 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v12);
      if ( !v13 )
      {
        v3 = STATUS_NO_MEMORY;
      }
      v14 = RtlLengthSid(ProcessTrustLabelSid) + 20;
      v15 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v14);
      if ( v15 )
      {
        if ( v3 >= 0 )
        {
          RtlCreateAcl(v13, v12, 2u);
          RtlAddAccessAllowedAce(v13, 2u, 0x10000000u, v42);
          RtlAddAccessAllowedAce(v13, 2u, 0xA0000000, Sid);
          RtlAddAccessAllowedAce(v13, 2u, 0xA0000000, v48);
          RtlAddAccessAllowedAce(v13, 2u, 0xA0000000, v44);
          RtlAddAccessAllowedAce(v13, 2u, 0xA0000000, v49);
          RtlCreateAcl(v15, v14, 2u);
          RtlAddProcessTrustLabelAce(v15, 2u, 0, ProcessTrustLabelSid, 0x14u, 0x20003u);
          RtlSetDaclSecurityDescriptor(SmpKnownDllsDirSecurityDescriptor, 1u, v13, 0);
          RtlSetSaclSecurityDescriptor(SmpKnownDllsDirSecurityDescriptor, 1u, v15, 0);
          v3 = RtlSetDaclSecurityDescriptor(SmpKnownDllsSymLinkSecurityDescriptor, 1u, v13, 0);
        }
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
      v16 = RtlLengthSid(v44);
      v17 = RtlLengthSid(v42) + v16;
      v18 = RtlLengthSid(v49) + v17;
      v19 = RtlLengthSid(v48) + v18;
      v20 = RtlLengthSid(Sid) + 68 + v19;
      v21 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v20);
      if ( !v21 )
      {
        v3 = STATUS_NO_MEMORY;
      }
      v22 = RtlLengthSid(ProcessTrustLabelSid);
      v23 = v22 + RtlLengthSid(BaseAddress) + 32;
      v24 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v23);
      if ( v24 )
      {
        if ( v3 >= 0 )
        {
          RtlCreateAcl(v21, v20, 2u);
          RtlAddAccessAllowedAce(v21, 2u, 0xE0000000, Sid);
          RtlAddAccessAllowedAce(v21, 2u, 0xE0000000, v48);
          RtlAddAccessAllowedAce(v21, 2u, 0xE0000000, v49);
          RtlAddAccessAllowedAce(v21, 2u, 0xE0000000, v44);
          RtlAddAccessAllowedAce(v21, 2u, 0x10000000u, v42);
          RtlCreateAcl(v24, v23, 2u);
          LODWORD(SubAuthority3) = 1;
          RtlAddMandatoryAce(v24, 2u, 0, (ULONG)BaseAddress, 0x11u, SubAuthority3);
          v31 = 131087;
          if ( !SmpHostSmss )
          {
            v31 = 196623;
          }
          RtlAddProcessTrustLabelAce(v24, 2u, 0, ProcessTrustLabelSid, 0x14u, v31);
          RtlSetDaclSecurityDescriptor(SmpKnownDllSecurityDescriptor, 1u, v21, 0);
          v3 = RtlSetSaclSecurityDescriptor(SmpKnownDllSecurityDescriptor, 1u, v24, 0);
        }
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    if ( (SmpProtectionMode & 1) != 0 )
    {
      v25 = RtlLengthSid(v44);
      v26 = RtlLengthSid(v42) + v25;
      v27 = 2 * (RtlLengthSid(Sid) + v26);
      v28 = RtlLengthSid(v47) + 92 + v27;
      v29 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v28);
      v30 = v29;
      if ( v29 )
      {
        if ( v3 >= 0 )
        {
          RtlCreateAcl(v29, v28, 2u);
          RtlAddAccessAllowedAce(v30, 2u, 0xA0000000, Sid);
          RtlAddAccessAllowedAce(v30, 2u, 0xA0000000, v44);
          RtlAddAccessAllowedAce(v30, 2u, 0x10000000u, v42);
          RtlAddAccessAllowedAce(v30, 2u, 0xA0000000, Sid);
          RtlGetAce(v30, 3u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v30, 2u, 0xA0000000, v44);
          RtlGetAce(v30, 4u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v30, 2u, 0x10000000u, v42);
          RtlGetAce(v30, 5u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v30, 2u, 0x10000000u, v47);
          RtlGetAce(v30, 6u, &Ace);
          v32 = SmpPrimarySecurityDescriptor;
          *((_BYTE *)Ace + 1) = 11;
          v3 = RtlSetDaclSecurityDescriptor(v32, 1u, v30, 0);
        }
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
      v33 = RtlLengthSid(v44);
      v34 = RtlLengthSid(v42) + v33;
      v35 = 2 * (RtlLengthSid(Sid) + v34);
      v36 = RtlLengthSid(v47) + 92 + v35;
      v37 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v36);
      if ( !v37 )
      {
        v3 = STATUS_NO_MEMORY;
      }
      v38 = RtlLengthSid(BaseAddress) + 20;
      v39 = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v38);
      if ( v39 )
      {
        if ( v3 >= 0 )
        {
          RtlCreateAcl(v37, v36, 2u);
          RtlAddAccessAllowedAce(v37, 2u, 0xE0000000, Sid);
          RtlAddAccessAllowedAce(v37, 2u, 0xE0000000, v44);
          RtlAddAccessAllowedAce(v37, 2u, 0x10000000u, v42);
          RtlAddAccessAllowedAce(v37, 2u, 0xE0000000, Sid);
          RtlGetAce(v37, 3u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v37, 2u, 0xE0000000, v44);
          RtlGetAce(v37, 4u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v37, 2u, 0x10000000u, v42);
          RtlGetAce(v37, 5u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlAddAccessAllowedAce(v37, 2u, 0x10000000u, v47);
          RtlGetAce(v37, 6u, &Ace);
          *((_BYTE *)Ace + 1) = 11;
          RtlCreateAcl(v39, v38, 2u);
          LODWORD(SubAuthority3) = 1;
          RtlAddMandatoryAce(v39, 2u, 0, (ULONG)BaseAddress, 0x11u, SubAuthority3);
          RtlSetDaclSecurityDescriptor(SmpLiberalSecurityDescriptor, 1u, v37, 0);
          v3 = RtlSetSaclSecurityDescriptor(SmpLiberalSecurityDescriptor, 1u, v39, 0);
        }
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    goto LABEL_52;
  }
  ProcessTrustLabelSid = 0LL;
LABEL_54:
  if ( BaseAddress )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  }
  if ( v47 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v47);
  }
  if ( v42 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v42);
  }
  if ( v48 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v48);
  }
  if ( v49 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v49);
  }
  if ( Sid )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Sid);
  }
  if ( v50 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v50);
  }
  if ( v44 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v44);
  }
  return (unsigned int)v3;
}
