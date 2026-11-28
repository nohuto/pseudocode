/*
 * XREFs of GetDiskFreeSpaceExW @ 0x1800EC5C0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetDiskFreeSpaceExA @ 0x1800EC540 (GetDiskFreeSpaceExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceExW(
        LPCWSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  bool v5; // zf
  const WCHAR *v7; // rcx
  PWCH Buffer; // r14
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // rdx
  ULONGLONG v15; // rcx
  int v17; // [rsp+30h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  __int128 FsInformation; // [rsp+90h] [rbp+7h] BYREF
  __int128 v23; // [rsp+A0h] [rbp+17h]

  v17 = 92;
  v5 = lpDirectoryName == 0LL;
  FileHandle = 0LL;
  v7 = (const WCHAR *)&v17;
  if ( !v5 )
    v7 = lpDirectoryName;
  memset(&ObjectAttributes, 0, 44);
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  FsInformation = 0LL;
  v23 = 0LL;
  if ( RtlDosPathNameToNtPathName_U(v7, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x800021u);
    if ( v11 < 0 )
    {
      BaseSetLastNTError(v11);
      if ( NtCurrentTeb()->LastErrorValue == 2 )
        RtlSetLastWin32Error(3u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( lpTotalNumberOfFreeBytes
        && NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation) >= 0 )
      {
        NtClose(FileHandle);
        v12 = (unsigned int)(HIDWORD(v23) * DWORD2(v23));
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v12 * *((_QWORD *)&FsInformation + 1);
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v12 * FsInformation;
        lpTotalNumberOfFreeBytes->QuadPart = v12 * v23;
        return 1;
      }
      v13 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
      NtClose(FileHandle);
      if ( v13 >= 0 )
      {
        v14 = (unsigned int)(DWORD1(v23) * v23);
        v15 = v14 * *((_QWORD *)&FsInformation + 1);
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v15;
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v14 * FsInformation;
        if ( lpTotalNumberOfFreeBytes )
          lpTotalNumberOfFreeBytes->QuadPart = v15;
        return 1;
      }
      BaseSetLastNTError(v13);
    }
  }
  else
  {
    RtlSetLastWin32Error(3u);
  }
  return 0;
}
