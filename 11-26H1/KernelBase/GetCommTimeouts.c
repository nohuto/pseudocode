/*
 * XREFs of GetCommTimeouts @ 0x18018B920
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  HANDLE EventA; // rdi
  BOOL result; // eax
  int Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-28h] BYREF
  DWORD v9; // [rsp+70h] [rbp-18h]

  v9 = 0;
  OutputBuffer = 0LL;
  IoStatusBlock = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0020u, 0LL, 0, &OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (unsigned int)Status >> 30 == 3 )
  {
    BaseSetLastNTError(Status);
    CloseHandle(EventA);
    return 0;
  }
  CloseHandle(EventA);
  result = 1;
  *(_OWORD *)&lpCommTimeouts->ReadIntervalTimeout = OutputBuffer;
  lpCommTimeouts->WriteTotalTimeoutConstant = v9;
  return result;
}
