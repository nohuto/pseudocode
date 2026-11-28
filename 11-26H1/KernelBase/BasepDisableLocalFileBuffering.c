/*
 * XREFs of BasepDisableLocalFileBuffering @ 0x180136598
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 */

__int64 __fastcall BasepDisableLocalFileBuffering(HANDLE hFile)
{
  unsigned int OverlappedResult; // ebx
  HANDLE EventA; // rax
  HANDLE hEvent; // rcx
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v6; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+10h] BYREF

  memset(&IoStatusBlock, 0, 24);
  OverlappedResult = 1;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventA;
  hEvent = EventA;
  if ( !EventA )
    goto LABEL_9;
  IoStatusBlock.Internal = 259LL;
  p_IoStatusBlock = &IoStatusBlock;
  if ( ((unsigned __int8)EventA & 1) != 0 )
    p_IoStatusBlock = 0LL;
  v6 = NtFsControlFile(hFile, EventA, 0LL, p_IoStatusBlock, (PIO_STATUS_BLOCK)&IoStatusBlock, 0x140390u, 0LL, 0, 0LL, 0);
  if ( v6 < 0 )
  {
    hEvent = IoStatusBlock.hEvent;
LABEL_9:
    OverlappedResult = 0;
    goto LABEL_10;
  }
  if ( v6 == 259 )
    OverlappedResult = GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
  hEvent = IoStatusBlock.hEvent;
LABEL_10:
  if ( hEvent )
    CloseHandle(hEvent);
  return OverlappedResult;
}
