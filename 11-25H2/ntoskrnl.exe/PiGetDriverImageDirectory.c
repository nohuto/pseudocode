/*
 * XREFs of PiGetDriverImageDirectory
 * Callers:
 *     IoGetDriverDirectory
 * Callees:
 *     ExFreePool
 *     IoQueryFullDriverPath
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall PiGetDriverImageDirectory(PDRIVER_OBJECT DriverObject, HANDLE *a2)
{
  NTSTATUS v4; // ebx
  unsigned __int16 Length; // ax
  unsigned __int64 v6; // rcx
  wchar_t v7; // dx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp+20h] BYREF

  DestinationString = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v4 = IoQueryFullDriverPath(DriverObject, &DestinationString);
  if ( v4 >= 0 )
  {
    Length = DestinationString.Length;
    do
    {
      if ( Length < 2u )
      {
        goto LABEL_15;
      }
      Length -= 2;
      v6 = (unsigned __int64)Length >> 1;
      DestinationString.Length = Length;
      v7 = DestinationString.Buffer[v6];
    }
    while ( v7 != 92 && v7 != 47 );
    DestinationString.Buffer[v6] = 0;
    if ( DestinationString.Length <= 2u )
    {
LABEL_15:
      v4 = STATUS_INVALID_PARAMETER;
      goto LABEL_8;
    }
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwOpenFile(
           &FileHandle,
           0x100001u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v4 >= 0 )
    {
      *a2 = FileHandle;
      FileHandle = 0LL;
    }
  }
LABEL_8:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v4;
}
