/*
 * XREFs of FindFirstFileExA @ 0x18010B4F0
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

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  __int64 v10; // rcx
  void *FirstFile; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  NTSTATUS v14; // edi
  int v16; // [rsp+20h] [rbp-E0h]
  __int128 v17; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[28]; // [rsp+70h] [rbp-90h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v23[14]; // [rsp+294h] [rbp+194h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset_0(&v20, 0, 0x250uLL);
  v17 = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return (HANDLE)-1LL;
  FirstFile = (void *)InternalFindFirstFileExW(
                        UnicodeString.Buffer,
                        fInfoLevelId,
                        (__int64)&v20,
                        fSearchOp,
                        v16,
                        dwAdditionalFlags);
  if ( FirstFile == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v10);
  RtlFreeUnicodeString(&UnicodeString);
  if ( FirstFile == (void *)-1LL )
    return (HANDLE)-1LL;
  v12 = *(_OWORD *)v21;
  *(_OWORD *)lpFindFileData = v20;
  v13 = *(_OWORD *)&v21[12];
  *((_OWORD *)lpFindFileData + 1) = v12;
  *(_OWORD *)((char *)lpFindFileData + 28) = v13;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *((_QWORD *)&v17 + 1) = (char *)lpFindFileData + 44;
  WORD1(v17) = 260;
  v14 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
          &v17,
          &DestinationString,
          0LL);
  if ( v14 < 0
    || (RtlInitUnicodeString(&DestinationString, v23),
        *((_QWORD *)&v17 + 1) = (char *)lpFindFileData + 304,
        WORD1(v17) = 14,
        v14 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                &v17,
                &DestinationString,
                0LL),
        v14 < 0) )
  {
    FindClose(FirstFile);
    BaseSetLastNTError(v14);
    return (HANDLE)-1LL;
  }
  return FirstFile;
}
