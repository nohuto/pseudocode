/*
 * XREFs of SiIssueSynchronousIoctl @ 0x18034C5C0
 * Callers:
 *     SiValidateSystemPartition @ 0x18034C9D4 (SiValidateSystemPartition.c)
 *     SiGetEfiSystemDevice @ 0x18034CD5C (SiGetEfiSystemDevice.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18034DB10 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     SiOpenDevice @ 0x18034C678 (SiOpenDevice.c)
 */

__int64 __fastcall SiIssueSynchronousIoctl(
        const WCHAR *a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS v9; // ebx
  HANDLE FileHandle; // [rsp+50h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-20h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v9 = SiOpenDevice(a1, &FileHandle);
  if ( v9 >= 0 )
    v9 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a2, a3, a4, OutputBuffer, OutputBufferLength);
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v9;
}
