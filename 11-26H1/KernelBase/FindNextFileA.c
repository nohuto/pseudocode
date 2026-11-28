/*
 * XREFs of FindNextFileA @ 0x18008BA60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     FindNextFileW @ 0x18008BE60 (FindNextFileW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
{
  BOOL NextFileW; // ebx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  NTSTATUS v7; // eax
  __int128 v9; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  v9 = 0LL;
  DestinationString = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  NextFileW = FindNextFileW(hFindFile, &FindFileData);
  if ( NextFileW )
  {
    v5 = *(_OWORD *)&FindFileData.ftLastAccessTime.dwHighDateTime;
    *(_OWORD *)&lpFindFileData->dwFileAttributes = *(_OWORD *)&FindFileData.dwFileAttributes;
    v6 = *(_OWORD *)&FindFileData.nFileSizeHigh;
    *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v5;
    *(_OWORD *)&lpFindFileData->nFileSizeHigh = v6;
    RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
    *((_QWORD *)&v9 + 1) = lpFindFileData->cFileName;
    WORD1(v9) = 260;
    v7 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
           &v9,
           &DestinationString,
           0LL);
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, FindFileData.cAlternateFileName);
      *((_QWORD *)&v9 + 1) = lpFindFileData->cAlternateFileName;
      WORD1(v9) = 14;
      v7 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
             &v9,
             &DestinationString,
             0LL);
      if ( v7 >= 0 )
        return NextFileW;
    }
    BaseSetLastNTError(v7);
  }
  return 0;
}
