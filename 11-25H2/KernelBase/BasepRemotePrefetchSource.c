/*
 * XREFs of BasepRemotePrefetchSource @ 0x1800D12E8
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

_BOOL8 __fastcall BasepRemotePrefetchSource(HANDLE hFile, int a2)
{
  int v2; // eax
  BOOL v5; // ebx
  HANDLE Event; // rax
  HANDLE hEvent; // rcx
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v9; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-9h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp+17h] BYREF
  _QWORD InputBuffer[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+8Ch] [rbp+33h]

  InputBuffer[0] = 1793LL;
  InputBuffer[1] = 5633LL;
  v14 = 3;
  v2 = 0;
  if ( a2 )
    v2 = a2;
  v15 = v2;
  v5 = 0;
  memset(&IoStatusBlock, 0, 24);
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  IoStatusBlock.hEvent = Event;
  hEvent = Event;
  if ( Event )
  {
    p_IoStatusBlock = &IoStatusBlock;
    IoStatusBlock.Internal = 259LL;
    if ( ((unsigned __int8)Event & 1) != 0 )
      p_IoStatusBlock = 0LL;
    v9 = NtFsControlFile(
           hFile,
           Event,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           InputBuffer,
           a2 != 0 ? 24 : 16,
           0LL,
           0);
    if ( v9 >= 0 )
      v5 = v9 != 259 || GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    hEvent = IoStatusBlock.hEvent;
  }
  if ( hEvent )
    CloseHandle(hEvent);
  return v5;
}
