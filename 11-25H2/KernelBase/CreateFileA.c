/*
 * XREFs of CreateFileA @ 0x18001EB70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E734 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v11; // di
  NTSTATUS v12; // eax
  const WCHAR *Buffer; // rbx
  __int64 v14; // rcx
  void *FileInternal; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  LPSECURITY_ATTRIBUTES v19; // [rsp+50h] [rbp-10h]
  HANDLE v20; // [rsp+58h] [rbp-8h]

  UnicodeString = 0LL;
  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, lpFileName) < 0 )
    goto LABEL_13;
  v11 = 1;
  LOBYTE(v10) = 1;
  v12 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
          &UnicodeString,
          &DestinationString,
          v10);
  if ( v12 < 0 )
  {
    if ( v12 != -2147483643 )
    {
      BaseSetLastNTError(v12);
      return (HANDLE)-1LL;
    }
LABEL_13:
    RtlSetLastWin32Error(0xCEu);
    return (HANDLE)-1LL;
  }
  Buffer = UnicodeString.Buffer;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = dwFlagsAndAttributes & 0x7FB7;
  *(_DWORD *)&DestinationString.Length = 32;
  LODWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    HIDWORD(DestinationString.Buffer) = dwFlagsAndAttributes & 0x1F0000;
  else
    HIDWORD(DestinationString.Buffer) = 0;
  v20 = hTemplateFile;
  v19 = lpSecurityAttributes;
  if ( !(unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() )
    v11 = 0;
  FileInternal = (void *)CreateFileInternal(
                           Buffer,
                           dwDesiredAccess,
                           dwShareMode,
                           dwCreationDisposition,
                           (__int64)&DestinationString,
                           v11);
  if ( FileInternal == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v14);
  RtlFreeUnicodeString(&UnicodeString);
  return FileInternal;
}
