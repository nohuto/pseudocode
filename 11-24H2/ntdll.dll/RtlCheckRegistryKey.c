/*
 * XREFs of RtlCheckRegistryKey
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlpGetRegistryHandle
 */

NTSTATUS RtlCheckRegistryKey(ULONG RelativeTo, PCWSTR Path)
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  result = RtlpGetRegistryHandle(RelativeTo, Path, 0, &Handle);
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
