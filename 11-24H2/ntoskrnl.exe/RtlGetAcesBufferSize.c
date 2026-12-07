/*
 * XREFs of RtlGetAcesBufferSize
 * Callers:
 *     PiDevCfgGetKeySecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlGetAcesBufferSize(PACL Acl, PULONG AcesBufferSize)
{
  ULONG v2; // r8d
  PACL v3; // r9
  __int64 AceCount; // rcx
  __int64 AclSize; // rax

  v2 = 0;
  if ( !Acl || !AcesBufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v3 = Acl + 1;
  if ( Acl->AceCount )
  {
    AceCount = Acl->AceCount;
    do
    {
      AclSize = v3->AclSize;
      v2 += AclSize;
      v3 = (PACL)((char *)v3 + AclSize);
      --AceCount;
    }
    while ( AceCount );
  }
  *AcesBufferSize = v2;
  return 0;
}
