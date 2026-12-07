/*
 * XREFs of RtlNewInstanceSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     RtlpNewSecurityObject
 */

NTSTATUS RtlNewInstanceSecurityObject(
        BOOLEAN ParentDescriptorChanged,
        BOOLEAN CreatorDescriptorChanged,
        PLUID OldClientTokenModifiedId,
        PLUID NewClientTokenModifiedId,
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        BOOLEAN IsDirectoryObject,
        HANDLE TokenHandle,
        PGENERIC_MAPPING GenericMapping)
{
  NTSTATUS result; // eax
  ULONG ReturnLength; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  _OWORD v17[3]; // [rsp+70h] [rbp-68h] BYREF
  _LUID v18; // [rsp+A0h] [rbp-38h]

  memset(v17, 0, sizeof(v17));
  v16 = (__int64)GenericMapping;
  ReturnLength = 0;
  v18 = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenStatistics, v17, 0x38u, &ReturnLength);
  if ( result >= 0 )
  {
    *NewClientTokenModifiedId = v18;
    if ( NewClientTokenModifiedId->LowPart != OldClientTokenModifiedId->LowPart
      || NewClientTokenModifiedId->HighPart != OldClientTokenModifiedId->HighPart
      || ParentDescriptorChanged
      || CreatorDescriptorChanged )
    {
      return RtlpNewSecurityObject(
               (__int64)ParentDescriptor,
               CreatorDescriptor,
               NewDescriptor,
               0LL,
               0,
               IsDirectoryObject,
               0,
               TokenHandle,
               (GENERIC_MAPPING *)v16);
    }
    else
    {
      *NewDescriptor = 0LL;
      return 0;
    }
  }
  return result;
}
