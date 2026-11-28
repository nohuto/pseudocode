/*
 * XREFs of FindNextFileA @ 0x1800948B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     FindNextFileW @ 0x180094CA0 (FindNextFileW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
{
  BOOL NextFileW; // ebx
  __int128 v5; // xmm1
  DWORD dwReserved1; // eax
  __int64 v7; // xmm0_8
  NTSTATUS v8; // eax
  __int128 v10; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  v10 = 0LL;
  DestinationString = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  NextFileW = FindNextFileW(hFindFile, &FindFileData);
  if ( NextFileW )
  {
    v5 = *(_OWORD *)&FindFileData.ftLastAccessTime.dwHighDateTime;
    dwReserved1 = FindFileData.dwReserved1;
    *(_OWORD *)&lpFindFileData->dwFileAttributes = *(_OWORD *)&FindFileData.dwFileAttributes;
    v7 = *(_QWORD *)&FindFileData.nFileSizeLow;
    *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v5;
    *(_QWORD *)&lpFindFileData->nFileSizeLow = v7;
    lpFindFileData->dwReserved1 = dwReserved1;
    RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
    *((_QWORD *)&v10 + 1) = lpFindFileData->cFileName;
    WORD1(v10) = 260;
    v8 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
           &v10,
           &DestinationString,
           0LL);
    if ( v8 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, FindFileData.cAlternateFileName);
      *((_QWORD *)&v10 + 1) = lpFindFileData->cAlternateFileName;
      WORD1(v10) = 14;
      v8 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
             &v10,
             &DestinationString,
             0LL);
      if ( v8 >= 0 )
        return NextFileW;
    }
    BaseSetLastNTError(v8);
  }
  return 0;
}
