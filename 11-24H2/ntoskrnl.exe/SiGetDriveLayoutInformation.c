/*
 * XREFs of SiGetDriveLayoutInformation
 * Callers:
 *     SiFindSystemPartition
 *     SiGetBiosSystemPartition
 *     SiGetEfiSystemDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SiOpenDevice
 *     ZwClose
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall SiGetDriveLayoutInformation(const WCHAR *a1, _QWORD *a2)
{
  NTSTATUS v3; // ebx
  ULONG OutputBufferLength; // esi
  SIZE_T i; // rdx
  PVOID OutputBuffer; // rdi
  NTSTATUS v7; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+18h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v3 = SiOpenDevice(a1, &FileHandle);
  if ( v3 >= 0 )
  {
    OutputBufferLength = 18480;
    for ( i = 18480LL; ; i = OutputBufferLength )
    {
      OutputBuffer = ExAllocatePool2(POOL_FLAG_PAGED, i, 'KPYS');
      if ( !OutputBuffer )
      {
        v3 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_10;
      }
      v7 = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x70050u,
             0LL,
             0,
             OutputBuffer,
             OutputBufferLength);
      v3 = v7;
      if ( v7 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      ExFreePoolWithTag(OutputBuffer, 0);
      OutputBufferLength += 9216;
    }
    if ( v7 < 0 )
    {
      ExFreePoolWithTag(OutputBuffer, 0);
    }
    else
    {
      *a2 = OutputBuffer;
    }
  }
LABEL_10:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v3;
}
