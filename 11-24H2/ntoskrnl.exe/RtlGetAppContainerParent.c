/*
 * XREFs of RtlGetAppContainerParent
 * Callers:
 *     RtlpGetTokenNamedObjectPath
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetAppContainerSidType
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSubAuthoritySid
 */

NTSTATUS RtlGetAppContainerParent(PSID AppContainerSid, PSID *AppContainerSidParent)
{
  ULONG v4; // eax
  ULONG *Pool2; // rax
  ULONG *v6; // rbx
  int v8; // edi
  unsigned __int8 v9; // di
  ULONG *v10; // r14
  PULONG v11; // rax
  int v12; // [rsp+48h] [rbp+10h] BYREF

  *AppContainerSidParent = 0LL;
  v12 = 0;
  if ( RtlGetAppContainerSidType(AppContainerSid, (PAPPCONTAINER_SID_TYPE)&v12) < 0 || v12 != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = RtlLengthRequiredSid(8u);
  Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v4, 'bPtR');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v8 = RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 8u);
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    v9 = 0;
    v10 = v6 + 2;
    do
    {
      v11 = RtlSubAuthoritySid(AppContainerSid, v9++);
      *v10++ = *v11;
    }
    while ( v9 < 8u );
    *AppContainerSidParent = v6;
    return 0;
  }
  return v8;
}
