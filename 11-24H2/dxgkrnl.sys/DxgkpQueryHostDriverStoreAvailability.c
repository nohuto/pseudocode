/*
 * XREFs of ?DxgkpQueryHostDriverStoreAvailability@@YA_NXZ
 * Callers:
 *     ?InitializeContainerData@DXGSESSIONDATA@@QEAAXPEAU_EJOB@@@Z
 * Callees:
 *     __security_check_cookie
 */

char DxgkpQueryHostDriverStoreAvailability(void)
{
  HANDLE FileHandle; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-21h] BYREF
  WCHAR SourceString[40]; // [rsp+90h] [rbp-9h] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  wcscpy(SourceString, L"\\SystemRoot\\System32\\HostDriverStore\\");
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenFile(
         &FileHandle,
         FILE_GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT) < 0 )
  {
    return 0;
  }
  ZwClose(FileHandle);
  return 1;
}
