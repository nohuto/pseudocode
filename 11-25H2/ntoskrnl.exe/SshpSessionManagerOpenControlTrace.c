/*
 * XREFs of SshpSessionManagerOpenControlTrace
 * Callers:
 *     SshpAlpcProcessMessage
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     IoConvertFileHandleToKernelHandle
 *     KeAbPreAcquire
 *     SshpWorkItemQueue
 *     SSHSupportReleasePushLockExclusive
 *     ZwClose
 *     ZwReadFile
 */

__int64 __fastcall SshpSessionManagerOpenControlTrace(void *a1)
{
  NTSTATUS v1; // eax
  HANDLE v2; // rdi
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  HANDLE FileHandle; // [rsp+58h] [rbp+17h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+60h] [rbp+1Fh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+27h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp+37h] BYREF
  __int64 v12; // [rsp+88h] [rbp+47h]

  ByteOffset.QuadPart = 0LL;
  FileHandle = 0LL;
  v12 = 0LL;
  Buffer = 0LL;
  IoStatusBlock = 0LL;
  v1 = IoConvertFileHandleToKernelHandle(a1, 1, 3, 0, &FileHandle);
  v2 = FileHandle;
  v3 = v1;
  if ( v1 >= 0 )
  {
    v4 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 0x18u, &ByteOffset, 0LL);
    if ( v4 < 0 )
    {
      if ( v4 == STATUS_END_OF_FILE )
      {
        v4 = STATUS_BAD_DATA;
      }
      v3 = v4;
    }
    else if ( IoStatusBlock.Information == 24
           && DWORD2(Buffer) == ~((_DWORD)Buffer + HIDWORD(Buffer) + HIDWORD(v12) + (_DWORD)v12 + DWORD1(Buffer))
           && (_QWORD)Buffer == 0x15250535FLL
           && (unsigned int)(HIDWORD(v12) - 0x100000) <= 0x3F00000
           && HIDWORD(Buffer) <= (unsigned int)v12
           && (unsigned int)(v12 - HIDWORD(Buffer)) <= HIDWORD(v12)
           && HIDWORD(Buffer) < HIDWORD(v12) )
    {
      v5 = KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL);
      v6 = v5;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&SshpSessionManagerLock,
          (char *)v5,
          (__int64)&SshpSessionManagerLock);
      }
      if ( v6 )
      {
        *((_BYTE *)v6 + 10) = 1;
      }
      if ( ::FileHandle )
      {
        v2 = FileHandle;
        v3 = -1073741791;
      }
      else
      {
        v2 = 0LL;
        xmmword_140F06E18 = Buffer;
        ::FileHandle = FileHandle;
        qword_140F06E28 = v12;
        if ( (_DWORD)dword_140F06E48 )
        {
          SshpWorkItemQueue((_WORK_QUEUE_ITEM *)&qword_140F06DF0);
        }
        v3 = 0;
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
    }
    else
    {
      v3 = -1073739509;
    }
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  return v3;
}
