/*
 * XREFs of SmpDeleteFile
 * Callers:
 *     SmpGetDumpDestination
 *     SmpReplaceSystemHiveOnSoftReboot
 * Callees:
 *     SmpDeleteTargetFile
 *     SmpLogFailureString
 *     SmpSetTargetAttributes
 */

__int64 __fastcall SmpDeleteFile(const UNICODE_STRING *a1)
{
  int v2; // eax
  unsigned __int32 v3; // ebx
  __int64 Buffer; // r8
  int v5; // edx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp+10h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  IoStatusBlock = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v2 = NtOpenFile(
         &FileHandle,
         0x10100u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_NON_DIRECTORY_FILE|FILE_OPEN_FOR_BACKUP_INTENT);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( a1 )
    {
      Buffer = (__int64)a1->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    v5 = 12143;
LABEL_6:
    SmpLogFailureString((__int64)"SmpDeleteFile", v5, Buffer, v2);
    goto LABEL_13;
  }
  v2 = SmpSetTargetAttributes(FileHandle, 0x80u);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( a1 )
    {
      Buffer = (__int64)a1->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    v5 = 12156;
    goto LABEL_6;
  }
  v3 = SmpDeleteTargetFile(FileHandle);
LABEL_13:
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return v3;
}
