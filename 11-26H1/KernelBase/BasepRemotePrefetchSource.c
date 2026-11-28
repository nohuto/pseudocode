/*
 * XREFs of BasepRemotePrefetchSource @ 0x1800BB2DC
 * Callers:
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall BasepRemotePrefetchSource(HANDLE hFile, int a2)
{
  int v2; // eax
  BOOL v3; // ebx
  HANDLE EventA; // rax
  HANDLE hEvent; // rcx
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v9; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp+7h] BYREF
  _QWORD InputBuffer[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]

  v2 = 0;
  InputBuffer[0] = 1793LL;
  InputBuffer[1] = 5633LL;
  v3 = 0;
  v14 = 3;
  if ( a2 )
    v2 = a2;
  v15 = v2;
  memset(&IoStatusBlock, 0, 24);
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventA;
  hEvent = EventA;
  if ( EventA )
  {
    p_IoStatusBlock = &IoStatusBlock;
    IoStatusBlock.Internal = 259LL;
    if ( ((unsigned __int8)EventA & 1) != 0 )
      p_IoStatusBlock = 0LL;
    v9 = NtFsControlFile(
           hFile,
           EventA,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           InputBuffer,
           a2 != 0 ? 24 : 16,
           0LL,
           0);
    if ( v9 >= 0 )
      v3 = v9 != 259 || GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    hEvent = IoStatusBlock.hEvent;
  }
  if ( hEvent )
    CloseHandle(hEvent);
  return v3;
}
