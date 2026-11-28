/*
 * XREFs of BasepCsvEnableDirectIO @ 0x18011A334
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE EventA; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  HANDLE hHandle[2]; // [rsp+60h] [rbp+27h]
  __int64 InputBuffer; // [rsp+70h] [rbp+37h] BYREF
  int v9; // [rsp+78h] [rbp+3Fh]

  v9 = 0;
  InputBuffer = 0LL;
  ApcContext = 0LL;
  hHandle[0] = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  hHandle[1] = EventA;
  if ( EventA )
  {
    LODWORD(InputBuffer) = 3;
    if ( NtFsControlFile(FileHandle, EventA, 0LL, &ApcContext, &ApcContext, 0x902D4u, &InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    if ( NtFsControlFile(a2, hHandle[1], 0LL, &ApcContext, &ApcContext, 0x902D4u, &InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    LODWORD(EventA) = hHandle[1];
    if ( hHandle[1] )
      LODWORD(EventA) = CloseHandle(hHandle[1]);
  }
  return (int)EventA;
}
