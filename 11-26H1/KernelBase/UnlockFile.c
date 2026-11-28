/*
 * XREFs of UnlockFile @ 0x1800EE880
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnlockFile(
        HANDLE hFile,
        DWORD dwFileOffsetLow,
        DWORD dwFileOffsetHigh,
        DWORD nNumberOfBytesToUnlockLow,
        DWORD nNumberOfBytesToUnlockHigh)
{
  int v6; // eax
  BOOL v7; // ecx
  int Status; // eax
  LARGE_INTEGER Length; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-20h] BYREF
  DWORD v13; // [rsp+50h] [rbp-10h]
  DWORD v14; // [rsp+54h] [rbp-Ch]
  __int64 v15; // [rsp+58h] [rbp-8h]

  v13 = dwFileOffsetLow;
  v14 = dwFileOffsetHigh;
  ByteOffset.LowPart = dwFileOffsetLow;
  ByteOffset.HighPart = dwFileOffsetHigh;
  Length.LowPart = nNumberOfBytesToUnlockLow;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v15 = 0LL;
  Length.HighPart = nNumberOfBytesToUnlockHigh;
  v6 = NtUnlockFile(hFile, &IoStatusBlock, &ByteOffset, &Length, 0);
  if ( v6 >= 0 )
    return 1;
  BaseSetLastNTError(v6);
  v7 = 0;
  if ( NtCurrentTeb()->LastErrorValue != 997 )
    return v7;
  Status = NtWaitForSingleObject(hFile, 0, 0LL);
  if ( Status >= 0 )
  {
    Status = IoStatusBlock.Status;
    if ( IoStatusBlock.Status >= 0 )
      return 1;
  }
  BaseSetLastNTError(Status);
  return 0;
}
