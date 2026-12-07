/*
 * XREFs of TelemetryData_pDeleteDumpFile
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TelemetryData_pDeleteDumpFile(__int64 a1)
{
  _WORD *v1; // rbx
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+67h] BYREF

  FileHandle = 0LL;
  v1 = (_WORD *)(a1 + 736);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 736));
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = IoCreateFile(
             &FileHandle,
             0x110000u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_OPEN,
             FILE_DELETE_ON_CLOSE,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x100u);
  if ( result >= 0 )
  {
    ZwClose(FileHandle);
    result = 0;
    *v1 = 0;
  }
  return result;
}
