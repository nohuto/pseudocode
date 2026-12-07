/*
 * XREFs of LdrGetDllDirectory
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlCopyUnicodeString
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS LdrGetDllDirectory(PUNICODE_STRING PathName)
{
  unsigned int MaximumLength; // edx
  unsigned int v3; // eax
  NTSTATUS v4; // edi

  if ( (LdrpPolicyBits & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  MaximumLength = PathName->MaximumLength;
  v3 = LdrpDllDirectory.Length + 2;
  if ( MaximumLength >= v3 )
  {
    RtlCopyUnicodeString(PathName, &LdrpDllDirectory);
    v4 = 0;
  }
  else
  {
    PathName->Length = v3;
    v4 = STATUS_BUFFER_TOO_SMALL;
    if ( (_WORD)MaximumLength )
    {
      *PathName->Buffer = 0;
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  return v4;
}
