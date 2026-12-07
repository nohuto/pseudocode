/*
 * XREFs of SmpQueryFileExists
 * Callers:
 *     SmpCreateTempFile
 *     SmpGetDumpDestination
 * Callees:
 *     <none>
 */

char __fastcall SmpQueryFileExists(const UNICODE_STRING *a1)
{
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp+10h] BYREF

  FileHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  IoStatusBlock = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( NtOpenFile(
         &FileHandle,
         0x100080u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_SYNCHRONOUS_IO_NONALERT) < 0 )
  {
    return 0;
  }
  NtClose(FileHandle);
  return 1;
}
