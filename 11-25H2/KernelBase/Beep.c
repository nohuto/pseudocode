/*
 * XREFs of Beep @ 0x18018B6E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SleepEx @ 0x18008CC30 (SleepEx.c)
 */

BOOL __stdcall Beep(DWORD dwFreq, DWORD dwDuration)
{
  BOOL v4; // ebx
  int v5; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 InputBuffer; // [rsp+98h] [rbp+20h] BYREF

  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  v4 = 0;
  FileHandle = 0LL;
  v5 = NtCreateFile(&FileHandle, 3u, (POBJECT_ATTRIBUTES)&objaBeep, &IoStatusBlock, 0LL, 0, 3u, 3u, 0, 0LL, 0);
  if ( v5 >= 0
    && (InputBuffer = __PAIR64__(dwDuration, dwFreq),
        v5 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x10000u, &InputBuffer, 8u, 0LL, 0),
        v5 >= 0) )
  {
    if ( dwDuration != -1 && (dwFreq || dwDuration) )
    {
      v4 = 1;
      SleepEx(dwDuration, 1);
    }
    else
    {
      v4 = 1;
    }
  }
  else
  {
    BaseSetLastNTError(v5);
  }
  if ( FileHandle )
    NtClose(FileHandle);
  return v4;
}
