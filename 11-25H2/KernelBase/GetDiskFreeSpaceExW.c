/*
 * XREFs of GetDiskFreeSpaceExW @ 0x18006A480
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x180069FC0 (GetDiskFreeSpaceExA.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceExW(
        LPCWSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const WCHAR *v5; // rcx
  PWCH Buffer; // r14
  int v10; // eax
  __int64 v11; // rax
  ULONGLONG v12; // rcx
  int v13; // r14d
  __int64 v14; // rax
  ULONGLONG v15; // rdx
  int v17; // [rsp+30h] [rbp-69h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-61h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-39h] BYREF
  __int128 FsInformation; // [rsp+90h] [rbp-9h] BYREF
  __int128 v23; // [rsp+A0h] [rbp+7h]

  v17 = 92;
  v5 = (const WCHAR *)&v17;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  FsInformation = 0LL;
  v23 = 0LL;
  if ( RtlDosPathNameToNtPathName_U(v5, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x800021u);
    if ( v10 < 0 )
    {
      BaseSetLastNTError(v10);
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
        v11 = (unsigned int)(HIDWORD(v23) * DWORD2(v23));
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v11 * *((_QWORD *)&FsInformation + 1);
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v11 * FsInformation;
        v12 = v11 * v23;
LABEL_18:
        lpTotalNumberOfFreeBytes->QuadPart = v12;
        return 1;
      }
      v13 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
      NtClose(FileHandle);
      if ( v13 >= 0 )
      {
        v14 = (unsigned int)(DWORD1(v23) * v23);
        v12 = v14 * *((_QWORD *)&FsInformation + 1);
        v15 = v14 * FsInformation;
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v12;
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v15;
        if ( !lpTotalNumberOfFreeBytes )
          return 1;
        goto LABEL_18;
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
