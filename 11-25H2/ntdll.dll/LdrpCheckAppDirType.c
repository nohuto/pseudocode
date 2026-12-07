/*
 * XREFs of LdrpCheckAppDirType
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenFile
 *     RtlFreeAnsiString
 *     RtlpDosPathNameToRelativeNtPathName
 *     ZwQueryVolumeInformationFile
 */

void __fastcall LdrpCheckAppDirType(unsigned __int16 *a1)
{
  HANDLE FileHandle; // [rsp+40h] [rbp-C0h] BYREF
  const UNICODE_STRING *v2; // [rsp+48h] [rbp-B8h] BYREF
  __int64 FsInformation; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v4[2]; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  char v8; // [rsp+C0h] [rbp-40h] BYREF

  v4[0] = 0x1000000LL;
  v4[1] = &v8;
  FsInformation = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  IoStatusBlock = 0LL;
  v2 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  UnicodeString.Buffer = 0LL;
  FileHandle = 0LL;
  if ( (int)RtlpDosPathNameToRelativeNtPathName(0, a1, (unsigned __int16 *)v4, &UnicodeString.Length, &v2, 0LL, 0LL) >= 0 )
  {
    ObjectAttributes.ObjectName = v2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    if ( NtOpenFile(
           &FileHandle,
           0x100001u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0
      && ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0
      && (LdrpIllegalCWDDevices & HIDWORD(FsInformation)) != 0 )
    {
      LdrpIllegalCWDDevices = 0;
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
}
