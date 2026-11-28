/*
 * XREFs of CreateBoundaryDescriptorW @ 0x1800F34F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateBoundaryDescriptorW(LPCWSTR Name, ULONG Flags)
{
  int inited; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, Name);
  if ( inited >= 0 )
    return RtlCreateBoundaryDescriptor(&DestinationString, Flags);
  BaseSetLastNTError(inited);
  return 0LL;
}
