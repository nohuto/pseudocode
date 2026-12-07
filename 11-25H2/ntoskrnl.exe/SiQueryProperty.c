/*
 * XREFs of SiQueryProperty
 * Callers:
 *     SyspartGetPhysicalPartitions
 *     SyspartIsSpace
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SiOpenDevice
 *     ZwClose
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall SiQueryProperty(const WCHAR *a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  NTSTATUS v7; // esi
  ULONG OutputBufferLength; // ebx
  _DWORD *OutputBuffer; // rax
  _DWORD *v10; // rdi
  HANDLE FileHandle; // [rsp+50h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-40h] BYREF
  int v15; // [rsp+70h] [rbp-38h]

  FileHandle = 0LL;
  *a4 = 0LL;
  IoStatusBlock = 0LL;
  InputBuffer = 0LL;
  v15 = 0;
  v7 = SiOpenDevice(a1, &FileHandle);
  if ( v7 >= 0 )
  {
    InputBuffer = a2;
    OutputBufferLength = 8;
    if ( a3 >= 8 )
    {
      OutputBufferLength = a3;
    }
    while ( 1 )
    {
      OutputBuffer = ExAllocatePool2(POOL_FLAG_PAGED, OutputBufferLength, 'KPYS');
      v10 = OutputBuffer;
      if ( !OutputBuffer )
      {
        break;
      }
      v7 = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x2D1400u,
             &InputBuffer,
             0xCu,
             OutputBuffer,
             OutputBufferLength);
      if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != STATUS_BUFFER_OVERFLOW )
      {
        ExFreePoolWithTag(v10, 0);
        goto LABEL_8;
      }
      v7 = 0;
      if ( v10[1] <= OutputBufferLength )
      {
        v10[1] = OutputBufferLength;
        *a4 = v10;
        goto LABEL_8;
      }
      OutputBufferLength = v10[1];
      ExFreePoolWithTag(v10, 0);
    }
    v7 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_8:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v7;
}
