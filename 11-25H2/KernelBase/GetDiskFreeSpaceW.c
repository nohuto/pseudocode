/*
 * XREFs of GetDiskFreeSpaceW @ 0x1800FB280
 * Callers:
 *     GetDiskFreeSpaceA @ 0x1800FB1F0 (GetDiskFreeSpaceA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceW(
        LPCWSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  bool v6; // zf
  const WCHAR *v9; // rcx
  PWCH Buffer; // rdi
  int v12; // eax
  int v13; // edi
  DWORD v14; // r10d
  DWORD v15; // edi
  unsigned __int64 v16; // r9
  __int64 v17; // r11
  unsigned __int64 v18; // r8
  DWORD v19; // eax
  DWORD v20; // eax
  int v22; // [rsp+30h] [rbp-61h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-31h] BYREF
  __int128 FsInformation; // [rsp+90h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+Fh]

  v22 = 92;
  v28 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = lpRootPathName == 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  v9 = (const WCHAR *)&v22;
  if ( !v6 )
    v9 = lpRootPathName;
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  FsInformation = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(v9, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  Buffer = NtPathName.Buffer;
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x800021u);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( lpBytesPerSector )
      *lpBytesPerSector = 0;
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v13 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
    return 0;
  }
  v14 = FsInformation;
  v15 = DWORD2(FsInformation);
  v16 = (unsigned int)v28;
  v17 = NtCurrentPeb()->AppCompatFlags.LowPart & 8;
  if ( DWORD1(FsInformation) )
    v14 = -1;
  if ( HIDWORD(FsInformation) )
    v15 = -1;
  if ( lpSectorsPerCluster )
    *lpSectorsPerCluster = v28;
  v18 = HIDWORD(v28);
  if ( lpBytesPerSector )
    *lpBytesPerSector = HIDWORD(v28);
  if ( lpNumberOfFreeClusters )
  {
    if ( v17 && v16 <= 0xFFFFFFFFFFFFFFFFuLL / v18 && (v19 = 0x7FFFFFFFu / ((int)v16 * (int)v18), v19 < v15) )
      *lpNumberOfFreeClusters = v19;
    else
      *lpNumberOfFreeClusters = v15;
  }
  if ( lpTotalNumberOfClusters )
  {
    if ( v17 && v16 <= 0xFFFFFFFFFFFFFFFFuLL / v18 && (v20 = 0x7FFFFFFFu / ((int)v16 * (int)v18), v20 < v14) )
      *lpTotalNumberOfClusters = v20;
    else
      *lpTotalNumberOfClusters = v14;
  }
  return 1;
}
