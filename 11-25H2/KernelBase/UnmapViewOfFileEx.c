/*
 * XREFs of UnmapViewOfFileEx @ 0x1800C9AB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl UnmapViewOfFileEx(PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v4; // eax
  int v5; // esi

  if ( (UnmapFlags & 0xFFFFFFFC) != 0 )
  {
    v5 = -1073741811;
  }
  else
  {
    v4 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
    v5 = v4;
    if ( v4 >= 0 )
      return 1;
    if ( v4 == -1073741755 )
    {
      if ( RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
      {
        v5 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
        if ( v5 >= 0 )
          return 1;
      }
    }
  }
  BaseSetLastNTError(v5);
  return 0;
}
