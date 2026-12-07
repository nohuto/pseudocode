/*
 * XREFs of RtlDeleteAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlpDeleteData
 *     RtlValidAcl
 */

NTSTATUS RtlDeleteAce(PACL Acl, ULONG AceIndex)
{
  __int64 v2; // rdi
  unsigned int AceCount; // edx
  PACL v5; // rcx
  unsigned int v6; // r9d
  PACL i; // r8
  ACL *v8; // rax
  __int64 v9; // rdx

  v2 = AceIndex;
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AceCount = Acl->AceCount;
  if ( (unsigned int)v2 >= AceCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = Acl + 1;
  v6 = 0;
  for ( i = Acl + 1; ; i = (PACL)((char *)i + i->AclSize) )
  {
    v8 = (PACL)((char *)Acl + Acl->AclSize);
    if ( v6 >= AceCount )
    {
      break;
    }
    if ( i >= v8 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v6;
  }
  if ( i > v8 )
  {
    LODWORD(i) = 0;
  }
  if ( (_DWORD)v2 )
  {
    v9 = v2;
    do
    {
      v5 = (PACL)((char *)v5 + v5->AclSize);
      --v9;
    }
    while ( v9 );
  }
  RtlpDeleteData((__int64)v5, v5->AclSize, (_DWORD)i - (_DWORD)v5);
  --Acl->AceCount;
  return 0;
}
