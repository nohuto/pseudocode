/*
 * XREFs of UnlockFileEx @ 0x1800C6900
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnlockFileEx(
        HANDLE hFile,
        DWORD dwReserved,
        DWORD nNumberOfBytesToUnlockLow,
        DWORD nNumberOfBytesToUnlockHigh,
        LPOVERLAPPED lpOverlapped)
{
  int v5; // eax
  LARGE_INTEGER Length; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+38h] [rbp-10h] BYREF

  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    Length.LowPart = nNumberOfBytesToUnlockLow;
    Length.HighPart = nNumberOfBytesToUnlockHigh;
    ByteOffset = (LARGE_INTEGER)lpOverlapped->Pointer;
    v5 = NtUnlockFile(hFile, (PIO_STATUS_BLOCK)lpOverlapped, &ByteOffset, &Length, 0);
    if ( v5 >= 0 )
      return 1;
    BaseSetLastNTError(v5);
  }
  return 0;
}
