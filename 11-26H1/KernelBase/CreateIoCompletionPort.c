/*
 * XREFs of CreateIoCompletionPort @ 0x1800F2CC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateIoCompletionPort(
        HANDLE FileHandle,
        HANDLE ExistingCompletionPort,
        ULONG_PTR CompletionKey,
        DWORD NumberOfConcurrentThreads)
{
  int v7; // eax
  int v9; // eax
  __int128 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-18h] BYREF
  HANDLE IoCompletionHandle; // [rsp+88h] [rbp+30h] BYREF

  IoCompletionHandle = ExistingCompletionPort;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  if ( ExistingCompletionPort
    || (v9 = NtCreateIoCompletion(&IoCompletionHandle, 0x1F0003u, 0LL, NumberOfConcurrentThreads), v9 >= 0) )
  {
    if ( FileHandle == (HANDLE)-1LL )
    {
      if ( ExistingCompletionPort )
      {
        IoCompletionHandle = 0LL;
        BaseSetLastNTError(-1073741811);
      }
    }
    else
    {
      *(_QWORD *)&FileInformation = IoCompletionHandle;
      *((_QWORD *)&FileInformation + 1) = CompletionKey;
      v7 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x10u, FileCompletionInformation);
      if ( v7 < 0 )
      {
        BaseSetLastNTError(v7);
        if ( !ExistingCompletionPort )
          NtClose(IoCompletionHandle);
        return 0LL;
      }
    }
    return IoCompletionHandle;
  }
  BaseSetLastNTError(v9);
  return 0LL;
}
