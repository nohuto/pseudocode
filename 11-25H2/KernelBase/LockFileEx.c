/*
 * XREFs of LockFileEx @ 0x18001BF60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFileEx(
        HANDLE hFile,
        DWORD dwFlags,
        DWORD dwReserved,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh,
        LPOVERLAPPED lpOverlapped)
{
  char v6; // r10
  HANDLE hEvent; // rdx
  LPOVERLAPPED v8; // r9
  int v9; // eax
  LARGE_INTEGER Length; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-10h] BYREF

  v6 = dwFlags;
  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    hEvent = lpOverlapped->hEvent;
    ByteOffset = (LARGE_INTEGER)lpOverlapped->Pointer;
    Length.HighPart = nNumberOfBytesToLockHigh;
    Length.LowPart = nNumberOfBytesToLockLow;
    v8 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v8 = lpOverlapped;
    lpOverlapped->Internal = 259LL;
    v9 = NtLockFile(
           hFile,
           hEvent,
           0LL,
           v8,
           (PIO_STATUS_BLOCK)lpOverlapped,
           &ByteOffset,
           &Length,
           0,
           v6 & 1,
           (v6 & 2) != 0);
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
