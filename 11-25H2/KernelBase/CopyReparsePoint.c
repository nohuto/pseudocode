/*
 * XREFs of CopyReparsePoint @ 0x180117010
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

__int64 __fastcall CopyReparsePoint(HANDLE FileHandle, HANDLE a2, HANDLE Handle)
{
  unsigned __int16 *OutputBuffer; // rdi
  NTSTATUS v7; // ecx
  NTSTATUS Status; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  PVOID ReturnedState; // [rsp+50h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF
  ULONG Privilege; // [rsp+A8h] [rbp+20h] BYREF

  ReturnedState = 0LL;
  IoStatusBlock = 0LL;
  OutputBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !OutputBuffer )
  {
    v7 = -1073741801;
LABEL_3:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  Status = NtFsControlFile(FileHandle, Handle, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, OutputBuffer, 0x4000u);
  if ( Status == 259 )
  {
    do
    {
      do
      {
        v10 = NtWaitForSingleObject(Handle, 1u, 0LL);
        Status = v10;
      }
      while ( v10 == 257 );
      if ( v10 < 0 )
        break;
      Status = IoStatusBlock.Status;
    }
    while ( IoStatusBlock.Status == 257 );
  }
  if ( Status >= 0 )
  {
    if ( *(_DWORD *)OutputBuffer != -1610612724
      || (Privilege = 35, Status = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState), Status >= 0) )
    {
      Status = NtFsControlFile(
                 a2,
                 Handle,
                 0LL,
                 0LL,
                 &IoStatusBlock,
                 0x900A4u,
                 OutputBuffer,
                 OutputBuffer[2] + 8,
                 0LL,
                 0);
      if ( Status == 259 )
      {
        do
        {
          do
          {
            v11 = NtWaitForSingleObject(Handle, 1u, 0LL);
            Status = v11;
          }
          while ( v11 == 257 );
          if ( v11 < 0 )
            break;
          Status = IoStatusBlock.Status;
        }
        while ( IoStatusBlock.Status == 257 );
      }
    }
  }
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  if ( Status < 0 )
  {
    v7 = Status;
    goto LABEL_3;
  }
  return 1LL;
}
