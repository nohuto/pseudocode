/*
 * XREFs of LockFileEx @ 0x1800C12E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFileEx(
        HANDLE hFile,
        DWORD dwFlags,
        DWORD dwReserved,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED v7; // r9
  HANDLE hEvent; // rcx
  int v9; // eax
  LARGE_INTEGER Length; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-10h] BYREF

  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    Length.LowPart = nNumberOfBytesToLockLow;
    v7 = 0LL;
    hEvent = lpOverlapped->hEvent;
    ByteOffset = (LARGE_INTEGER)lpOverlapped->Pointer;
    Length.HighPart = nNumberOfBytesToLockHigh;
    lpOverlapped->Internal = 259LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v7 = lpOverlapped;
    v9 = NtLockFile(
           hFile,
           hEvent,
           0LL,
           v7,
           (PIO_STATUS_BLOCK)lpOverlapped,
           &ByteOffset,
           &Length,
           0,
           dwFlags & 1,
           (dwFlags & 2) != 0);
    if ( v9 < 0 || v9 == 259 )
    {
      BaseSetLastNTError(v9);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
