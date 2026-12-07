/*
 * XREFs of EtwpUpdateFileInfoDriverRegistration
 * Callers:
 *     EtwpDisableKernelTrace
 *     EtwpUpdateFileInfoDriverState
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

__int64 __fastcall EtwpUpdateFileInfoDriverRegistration(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  _EJOB *v5; // rax
  _EJOB *v6; // rdi
  NTSTATUS v7; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+17h] BYREF
  __int64 InputBuffer; // [rsp+C8h] [rbp+6Fh] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+77h] BYREF

  InputBuffer = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v4 = a1;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  v5 = (_EJOB *)PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
  v6 = PsAttachSiloToCurrentThread(v5);
  RtlInitUnicodeString(&DestinationString, L"\\Device\\FileInfo");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenFile(
         &FileHandle,
         FILE_GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v7 >= 0 )
  {
    LODWORD(InputBuffer) = 1;
    HIDWORD(InputBuffer) = v4;
    v7 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x220020u, &InputBuffer, 8u, 0LL, 0);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  PsDetachSiloFromCurrentThread(v6);
  return (unsigned int)v7;
}
