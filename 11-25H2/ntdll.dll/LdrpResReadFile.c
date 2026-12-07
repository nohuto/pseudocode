/*
 * XREFs of LdrpResReadFile
 * Callers:
 *     LdrpResCompareResourceNames
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     LdrpResSetFilePointer
 *     NtReadFile
 *     NtWaitForSingleObject
 */

NTSTATUS __fastcall LdrpResReadFile(char *FileHandle, __int64 a2, void *a3, ULONG a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // edx
  int v9; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  if ( (unsigned __int64)(FileHandle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = LdrpResSetFilePointer(FileHandle, a2);
  if ( result < 0 )
  {
    return result;
  }
  v8 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a3, a4, 0LL, 0LL);
  if ( v8 == STATUS_PENDING )
  {
    v8 = NtWaitForSingleObject(FileHandle, 0, 0LL);
  }
  v9 = 0;
  if ( (v8 & 0xC0000000) != 0x80000000 )
  {
    v9 = v8;
  }
  if ( v9 >= 0 && a4 != LODWORD(IoStatusBlock.Information) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return v9;
}
