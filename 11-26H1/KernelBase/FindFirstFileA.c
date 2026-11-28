/*
 * XREFs of FindFirstFileA @ 0x18007F520
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
{
  void *FirstFile; // rbx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  NTSTATUS v7; // edi
  int v9; // [rsp+20h] [rbp-E0h]
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[28]; // [rsp+70h] [rbp-90h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v16[14]; // [rsp+294h] [rbp+194h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset_0(&v13, 0, 0x250uLL);
  v10 = 0LL;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
  {
    FirstFile = (void *)InternalFindFirstFileExW(UnicodeString.Buffer, 0, (__int64)&v13, 0, v9, 0);
    if ( FirstFile == (void *)-1LL )
      IsBrokeredCreateDirectoryWPresent();
    RtlFreeUnicodeString(&UnicodeString);
    if ( FirstFile != (void *)-1LL )
    {
      v5 = *(_OWORD *)v14;
      *(_OWORD *)&lpFindFileData->dwFileAttributes = v13;
      v6 = *(_OWORD *)&v14[12];
      *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v5;
      *(_OWORD *)&lpFindFileData->nFileSizeHigh = v6;
      RtlInitUnicodeString(&DestinationString, SourceString);
      *((_QWORD *)&v10 + 1) = lpFindFileData->cFileName;
      WORD1(v10) = 260;
      v7 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
             &v10,
             &DestinationString,
             0LL);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, v16);
        *((_QWORD *)&v10 + 1) = lpFindFileData->cAlternateFileName;
        WORD1(v10) = 14;
        v7 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
               &v10,
               &DestinationString,
               0LL);
        if ( v7 >= 0 )
          return FirstFile;
      }
      FindClose(FirstFile);
      BaseSetLastNTError(v7);
    }
  }
  return (HANDLE)-1LL;
}
