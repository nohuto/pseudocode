/*
 * XREFs of RtlAllocateAndInitializeSidEx
 * Callers:
 *     EtwpUserInAdminOrLogUsersGroup
 * Callees:
 *     ExAllocatePool2
 *     RtlLengthRequiredSid
 */

NTSTATUS RtlAllocateAndInitializeSidEx(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        UCHAR SubAuthorityCount,
        PULONG SubAuthorities,
        PSID *Sid)
{
  __int64 v5; // rdi
  ULONG v8; // eax
  char *Pool2; // rax
  signed __int64 v11; // rcx

  v5 = 2LL;
  v8 = RtlLengthRequiredSid(2u);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v8, 'bPtR');
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  *Pool2 = 1;
  v11 = Pool2 - (char *)SubAuthorities;
  *(_DWORD *)(Pool2 + 2) = *(_DWORD *)IdentifierAuthority->Value;
  *((_WORD *)Pool2 + 3) = *(_WORD *)&IdentifierAuthority->Value[4];
  Pool2[1] = 2;
  do
  {
    *(PULONG)((char *)SubAuthorities + v11 + 8) = *SubAuthorities;
    ++SubAuthorities;
    --v5;
  }
  while ( v5 );
  *Sid = Pool2;
  return 0;
}
