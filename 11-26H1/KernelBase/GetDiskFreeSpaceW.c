/*
 * XREFs of GetDiskFreeSpaceW @ 0x1800FEF60
 * Callers:
 *     GetDiskFreeSpaceA @ 0x1800FEED0 (GetDiskFreeSpaceA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceW(
        LPCWSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  const WCHAR *v6; // rcx
  PWCH Buffer; // rdi
  int v11; // eax
  int v12; // edi
  DWORD v13; // r10d
  DWORD v14; // edi
  unsigned __int64 v15; // r9
  ULONGLONG v16; // r11
  unsigned __int64 v17; // r8
  DWORD v18; // eax
  DWORD v19; // eax
  int v21; // [rsp+30h] [rbp-61h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-11h] BYREF
  __int128 FsInformation; // [rsp+90h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+Fh]

  v21 = 92;
  v6 = (const WCHAR *)&v21;
  FileHandle = 0LL;
  v27 = 0LL;
  if ( lpRootPathName )
    v6 = lpRootPathName;
  memset(&ObjectAttributes, 0, 44);
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  FsInformation = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(v6, &NtPathName, 0LL, 0LL) )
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
  v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x800021u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( lpBytesPerSector )
      *lpBytesPerSector = 0;
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v12 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    return 0;
  }
  v13 = FsInformation;
  v14 = DWORD2(FsInformation);
  v15 = (unsigned int)v27;
  v16 = NtCurrentPeb()->AppCompatFlags.QuadPart & 8;
  if ( DWORD1(FsInformation) )
    v13 = -1;
  if ( HIDWORD(FsInformation) )
    v14 = -1;
  if ( lpSectorsPerCluster )
    *lpSectorsPerCluster = v27;
  v17 = HIDWORD(v27);
  if ( lpBytesPerSector )
    *lpBytesPerSector = HIDWORD(v27);
  if ( lpNumberOfFreeClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && (v18 = 0x7FFFFFFFu / ((int)v15 * (int)v17), v18 < v14) )
      *lpNumberOfFreeClusters = v18;
    else
      *lpNumberOfFreeClusters = v14;
  }
  if ( lpTotalNumberOfClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && (v19 = 0x7FFFFFFFu / ((int)v15 * (int)v17), v19 < v13) )
      *lpTotalNumberOfClusters = v19;
    else
      *lpTotalNumberOfClusters = v13;
  }
  return 1;
}
