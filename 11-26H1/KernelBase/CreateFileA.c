/*
 * XREFs of CreateFileA @ 0x180050E40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateFileA(
        LPCSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  __int64 v10; // r8
  NTSTATUS v11; // eax
  void *FileInternal; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-38h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  LPSECURITY_ATTRIBUTES v16; // [rsp+50h] [rbp-18h]
  HANDLE v17; // [rsp+58h] [rbp-10h]

  UnicodeString = 0LL;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_11;
  LOBYTE(v10) = 1;
  v11 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
          &UnicodeString,
          &DestinationString,
          v10);
  if ( v11 < 0 )
  {
    if ( v11 != -2147483643 )
    {
      BaseSetLastNTError(v11);
      return (HANDLE)-1LL;
    }
LABEL_11:
    RtlSetLastWin32Error(0xCEu);
    return (HANDLE)-1LL;
  }
  *(_DWORD *)&DestinationString.Length = 32;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = dwFlagsAndAttributes & 0x7FB7;
  LODWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    HIDWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0x1F0000;
  else
    HIDWORD(DestinationString.Buffer) = 0;
  v17 = hTemplateFile;
  v16 = lpSecurityAttributes;
  FileInternal = (void *)CreateFileInternal(
                           UnicodeString.Buffer,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)&DestinationString,
                           1);
  if ( FileInternal == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent();
  RtlFreeUnicodeString(&UnicodeString);
  return FileInternal;
}
