/*
 * XREFs of RtlCreateRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlpGetRegistryHandle
 */

NTSTATUS RtlCreateRegistryKey(ULONG RelativeTo, PCWSTR Path)
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  result = RtlpGetRegistryHandle(RelativeTo, Path, 1, &Handle);
  if ( result >= 0 )
  {
    if ( (RelativeTo & 0x40000000) == 0 )
    {
      NtClose(Handle);
    }
    return 0;
  }
  return result;
}
