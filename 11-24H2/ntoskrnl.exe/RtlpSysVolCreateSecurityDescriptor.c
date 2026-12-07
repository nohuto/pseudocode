/*
 * XREFs of RtlpSysVolCreateSecurityDescriptor
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetControlSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 */

__int64 __fastcall RtlpSysVolCreateSecurityDescriptor(_QWORD *a1, ACL **a2)
{
  PVOID Pool2; // rax
  void *v5; // rdi
  __int64 result; // rax
  NTSTATUS SecurityDescriptor; // ebx
  ULONG v8; // esi
  ACL *v9; // rax
  ACL *v10; // rbx
  int Acl; // esi
  ACL *v12; // rcx
  __int16 Sid; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+32h] [rbp-36h]
  __int16 v15; // [rsp+36h] [rbp-32h]
  int v16; // [rsp+38h] [rbp-30h]

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'SloV');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  SecurityDescriptor = RtlCreateSecurityDescriptor(Pool2, 1u);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_12;
  }
  v14 = 0;
  v15 = 1280;
  Sid = 257;
  v16 = 18;
  v8 = RtlLengthSid(&Sid) + 16;
  v9 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'SloV');
  v10 = v9;
  if ( !v9 )
  {
    SecurityDescriptor = STATUS_INSUFFICIENT_RESOURCES;
LABEL_12:
    ExFreePoolWithTag(v5, 0);
    return (unsigned int)SecurityDescriptor;
  }
  Acl = RtlCreateAcl(v9, v8, 2u);
  v12 = v10;
  if ( Acl < 0 )
  {
LABEL_11:
    ExFreePoolWithTag(v12, 0);
    SecurityDescriptor = Acl;
    goto LABEL_12;
  }
  Acl = RtlpAddKnownAce(v10, 2u, 3, 0x1FFFFF, (unsigned __int8 *)&Sid, 0);
  if ( Acl < 0
    || (Acl = RtlSetDaclSecurityDescriptor(v5, 1u, v10, 0), Acl < 0)
    || (Acl = RtlSetControlSecurityDescriptor(v5, 0x1000u, 0x1000u), Acl < 0) )
  {
    v12 = v10;
    goto LABEL_11;
  }
  *a1 = v5;
  result = 0LL;
  *a2 = v10;
  return result;
}
