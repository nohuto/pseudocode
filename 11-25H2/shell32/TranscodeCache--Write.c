/*
 * XREFs of TranscodeCache::Write @ 0x18051E660
 * Callers:
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18051DDEC (-Populate@TranscodeCache@@YAXPEBG0IIM@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B62E4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801BFE70 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     TranscodeCache::EnsureDir @ 0x1802104D8 (TranscodeCache--EnsureDir.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     TranscodeCache::GetEntryPaths @ 0x18051DC34 (TranscodeCache--GetEntryPaths.c)
 *     TranscodeCache::Prune @ 0x18051DFEC (TranscodeCache--Prune.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall TranscodeCache::Write(
        PCWSTR pszPathIn,
        __int64 a2,
        char *a3,
        LPCWSTR lpExistingFileName,
        int a5,
        int a6,
        int a7)
{
  int EntryPaths; // ebx
  __int64 v12; // rdx
  signed int Error; // edi
  HANDLE FileW; // rax
  void *v16; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-B8h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+70h] [rbp-90h]
  _DWORD Buffer[5]; // [rsp+80h] [rbp-80h] BYREF
  char v22[524]; // [rsp+94h] [rbp-6Ch] BYREF
  WCHAR NewFileName[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR FileName[272]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR v25[264]; // [rsp+6D0h] [rbp+5D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+918h] [rbp+818h]

  EntryPaths = TranscodeCache::EnsureDir(pszPathIn);
  if ( EntryPaths < 0 )
  {
    v12 = 390LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)EntryPaths);
    return EntryPaths;
  }
  EntryPaths = TranscodeCache::GetEntryPaths(pszPathIn, a2, NewFileName, v25);
  if ( EntryPaths < 0 )
  {
    v12 = 394LL;
    goto LABEL_3;
  }
  FileInformation = 0LL;
  v19 = 0LL;
  v20 = 0;
  if ( !GetFileAttributesExW(lpExistingFileName, GetFileExInfoStandard, &FileInformation) || HIDWORD(v19) || !v20 )
    return -2147467259;
  if ( !CopyFileW(lpExistingFileName, NewFileName, 0) )
    return ResultFromKnownLastError();
  memset_0(v22, 0, 0x208uLL);
  Buffer[0] = 172848;
  Buffer[1] = a5;
  Buffer[2] = a6;
  Buffer[3] = a7;
  Buffer[4] = v20;
  StringCchCopyW(v22, 260LL, a3);
  if ( (int)StringCchPrintfW(FileName, 268LL, L"%s.tmp", v25) < 0 )
  {
    Error = -2147467259;
LABEL_20:
    DeleteFileW(NewFileName);
    return Error;
  }
  FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v16 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EntryPaths = ResultFromKnownLastError();
    DeleteFileW(NewFileName);
LABEL_24:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
    return EntryPaths;
  }
  NumberOfBytesWritten = 0;
  if ( !WriteFile(FileW, Buffer, 0x21Cu, &NumberOfBytesWritten, 0LL) || NumberOfBytesWritten != 540 )
  {
    EntryPaths = ResultFromKnownLastError();
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v16,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    DeleteFileW(FileName);
    DeleteFileW(NewFileName);
    if ( EntryPaths >= 0 )
      EntryPaths = -2147467259;
    goto LABEL_24;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  if ( !MoveFileExW(FileName, v25, 1u) )
  {
    Error = ResultFromKnownLastError();
    DeleteFileW(FileName);
    goto LABEL_20;
  }
  TranscodeCache::Prune(pszPathIn);
  return 0;
}
