/*
 * XREFs of FindFirstFileA @ 0x180069AB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     InternalFindFirstFileExW @ 0x18005AA50 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18005B170 (FindClose.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
{
  __int64 v4; // rcx
  void *FirstFile; // rbx
  __int128 v6; // xmm1
  DWORD v7; // eax
  __int64 v8; // xmm0_8
  NTSTATUS v9; // edi
  int v11; // [rsp+20h] [rbp-E0h]
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  DWORD v17; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v19[14]; // [rsp+294h] [rbp+194h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset_0(v15, 0, 0x250uLL);
  v12 = 0LL;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
  {
    FirstFile = (void *)InternalFindFirstFileExW(UnicodeString.Buffer, 0, (__int64)v15, 0, v11, 0);
    if ( FirstFile == (void *)-1LL )
      IsBrokeredCreateDirectoryWPresent(v4);
    RtlFreeUnicodeString(&UnicodeString);
    if ( FirstFile != (void *)-1LL )
    {
      v6 = v15[1];
      v7 = v17;
      *(_OWORD *)&lpFindFileData->dwFileAttributes = v15[0];
      v8 = v16;
      *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v6;
      *(_QWORD *)&lpFindFileData->nFileSizeLow = v8;
      lpFindFileData->dwReserved1 = v7;
      RtlInitUnicodeString(&DestinationString, SourceString);
      *((_QWORD *)&v12 + 1) = lpFindFileData->cFileName;
      WORD1(v12) = 260;
      v9 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
             &v12,
             &DestinationString,
             0LL);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, v19);
        *((_QWORD *)&v12 + 1) = lpFindFileData->cAlternateFileName;
        WORD1(v12) = 14;
        v9 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
               &v12,
               &DestinationString,
               0LL);
        if ( v9 >= 0 )
          return FirstFile;
      }
      FindClose(FirstFile);
      BaseSetLastNTError(v9);
    }
  }
  return (HANDLE)-1LL;
}
