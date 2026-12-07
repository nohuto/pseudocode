/*
 * XREFs of CmpHiveRootSecurityDescriptor
 * Callers:
 *     CmInitSystem1
 *     CmpCreateRegistryRoot
 *     CmpFinishSystemHivesLoad
 *     CmpInitializePreloadedHives
 *     CmpSetVersionData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memmove
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlDeriveCapabilitySidsFromName
 *     RtlGetAce
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSubAuthoritySid
 */

ACL *CmpHiveRootSecurityDescriptor()
{
  ULONG v0; // ebx
  unsigned __int8 *Pool2; // r13
  unsigned __int8 *v2; // r15
  unsigned __int8 *v3; // r12
  ULONG v4; // ebx
  unsigned __int8 *v5; // rsi
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // r14
  ULONG v8; // edi
  ACL *v9; // rax
  ACL *v10; // rbx
  NTSTATUS Acl; // eax
  int v12; // eax
  ACL *v13; // rax
  ACL *v14; // rdi
  _SID_IDENTIFIER_AUTHORITY v16; // [rsp+38h] [rbp-69h] BYREF
  PVOID Ace; // [rsp+40h] [rbp-61h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+48h] [rbp-59h] BYREF
  size_t v19; // [rsp+50h] [rbp-51h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-49h] BYREF
  unsigned __int8 CapabilitySid[48]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+98h] [rbp-9h] BYREF

  *(_QWORD *)&UnicodeString.Length = 1703960LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  UnicodeString.Buffer = L"registryRead";
  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  *(_DWORD *)v16.Value = 0;
  *(_WORD *)&v16.Value[4] = 1280;
  LODWORD(v19) = 0;
  WORD2(v19) = 3840;
  Ace = 0LL;
  v0 = RtlLengthRequiredSid(1u);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v0, '  MC');
  v2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v0, '  MC');
  v3 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v0, '  MC');
  v4 = RtlLengthRequiredSid(2u);
  v5 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v4, '  MC');
  v6 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v4, '  MC');
  v7 = v6;
  if ( !Pool2 || !v2 || !v3 || !v5 || !v6 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 1uLL, 0LL, 0LL);
  }
  if ( RtlInitializeSid(Pool2, &IdentifierAuthority, 1u) < 0
    || RtlInitializeSid(v2, &v16, 1u) < 0
    || RtlInitializeSid(v3, &v16, 1u) < 0
    || RtlInitializeSid(v5, &v16, 2u) < 0
    || RtlInitializeSid(v7, (PSID_IDENTIFIER_AUTHORITY)&v19, 2u) < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 2uLL, 0LL, 0LL);
  }
  *RtlSubAuthoritySid(Pool2, 0) = 0;
  *RtlSubAuthoritySid(v2, 0) = 12;
  *RtlSubAuthoritySid(v3, 0) = 18;
  *RtlSubAuthoritySid(v5, 0) = 32;
  *RtlSubAuthoritySid(v5, 1u) = 544;
  *RtlSubAuthoritySid(v7, 0) = 2;
  *RtlSubAuthoritySid(v7, 1u) = 1;
  if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 3uLL, 0LL, 0LL);
  }
  v8 = 4 * (CapabilitySid[1] + Pool2[1] + v2[1] + v3[1] + v5[1] + v7[1]) + 104;
  v19 = v8;
  v9 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v8, '  MC');
  v10 = v9;
  if ( !v9 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 4uLL, 0LL, 0LL);
  }
  Acl = RtlCreateAcl(v9, v8, 2u);
  if ( Acl < 0 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 5uLL, Acl, 0LL);
  }
  v12 = RtlpAddKnownAce(v10, 2u, 0, 983103, v3, 0);
  if ( v12 < 0
    || (v12 = RtlpAddKnownAce(v10, 2u, 0, 983103, v5, 0), v12 < 0)
    || (v12 = RtlpAddKnownAce(v10, 2u, 0, 131097, Pool2, 0), v12 < 0)
    || (v12 = RtlpAddKnownAce(v10, 2u, 0, 131097, v2, 0), v12 < 0)
    || (v12 = RtlpAddKnownAce(v10, 2u, 0, 131097, v7, 0), v12 < 0)
    || (v12 = RtlpAddKnownAce(v10, 2u, 0, 131097, CapabilitySid, 0), v12 < 0) )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 6uLL, v12, 0LL);
  }
  RtlGetAce(v10, 0, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v10, 1u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v10, 2u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v10, 3u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v10, 4u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  RtlGetAce(v10, 5u, &Ace);
  *((_BYTE *)Ace + 1) |= 2u;
  v13 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v8 + 40LL, '  MC');
  v14 = v13;
  if ( !v13 )
  {
    KeBugCheckEx(0x51u, 0xBuLL, 7uLL, 0LL, 0LL);
  }
  memmove(&v13[5], v10, v19);
  *(_DWORD *)v16.Value = RtlCreateSecurityDescriptor(v14, 1u);
  if ( *(int *)v16.Value < 0 )
  {
    ExFreePoolWithTag(v14, 0);
    KeBugCheckEx(0x51u, 0xBuLL, 8uLL, *(int *)v16.Value, 0LL);
  }
  *(_DWORD *)v16.Value = RtlSetDaclSecurityDescriptor(v14, 1u, v14 + 5, 0);
  if ( *(int *)v16.Value < 0 )
  {
    ExFreePoolWithTag(v14, 0);
    KeBugCheckEx(0x51u, 0xBuLL, 9uLL, *(int *)v16.Value, 0LL);
  }
  ExFreePoolWithTag(Pool2, 0);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(v7, 0);
  ExFreePoolWithTag(v10, 0);
  return v14;
}
