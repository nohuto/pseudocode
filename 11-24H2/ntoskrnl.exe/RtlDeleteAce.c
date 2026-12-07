/*
 * XREFs of RtlDeleteAce
 * Callers:
 *     SepRemoveAceFromTokenDefaultDacl
 * Callees:
 *     memset_0
 *     RtlValidAcl
 */

NTSTATUS __stdcall RtlDeleteAce(PACL Acl, ULONG AceIndex)
{
  __int64 v2; // rdi
  unsigned int AceCount; // ecx
  PACL v6; // r9
  unsigned int v7; // r8d
  PACL i; // rdx
  ACL *v9; // rax
  __int64 v10; // rcx
  size_t AclSize; // r8
  unsigned int v12; // edx
  unsigned int v13; // r10d
  UCHAR *v14; // r11
  UCHAR v15; // al
  __int64 v16; // rcx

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
  v6 = Acl + 1;
  v7 = 0;
  for ( i = Acl + 1; ; i = (PACL)((char *)i + i->AclSize) )
  {
    v9 = (PACL)((char *)Acl + Acl->AclSize);
    if ( v7 >= AceCount )
    {
      break;
    }
    if ( i >= v9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v7;
  }
  if ( i > v9 )
  {
    LODWORD(i) = 0;
  }
  if ( (_DWORD)v2 )
  {
    v10 = v2;
    do
    {
      v6 = (PACL)((char *)v6 + v6->AclSize);
      --v10;
    }
    while ( v10 );
  }
  AclSize = v6->AclSize;
  v12 = (_DWORD)i - (_DWORD)v6;
  v13 = v6->AclSize;
  if ( (unsigned int)AclSize < v12 )
  {
    v14 = (UCHAR *)v6 + AclSize;
    do
    {
      v15 = *v14;
      v16 = v13 - (unsigned int)AclSize;
      ++v13;
      ++v14;
      *(&v6->AclRevision + v16) = v15;
    }
    while ( v13 < v12 );
  }
  if ( v12 >= (unsigned int)AclSize )
  {
    memset_0((char *)v6 + v12 - (unsigned int)AclSize, 0, AclSize);
  }
  --Acl->AceCount;
  return 0;
}
