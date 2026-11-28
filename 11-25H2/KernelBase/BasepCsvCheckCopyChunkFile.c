/*
 * XREFs of BasepCsvCheckCopyChunkFile @ 0x180117374
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCsvCheckCopyChunkFile(HANDLE FileHandle, HANDLE a2, LPVOID lpOutBuffer)
{
  unsigned int OverlappedResult; // ebx
  struct _OVERLAPPED ApcContext; // [rsp+50h] [rbp-59h] BYREF
  DWORD BytesReturned; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK v10; // [rsp+78h] [rbp-31h] BYREF
  __int64 InputBuffer; // [rsp+88h] [rbp-21h] BYREF
  int v12; // [rsp+90h] [rbp-19h]
  __int64 OutputBuffer; // [rsp+98h] [rbp-11h] BYREF
  int v14; // [rsp+A0h] [rbp-9h]
  __int64 v15; // [rsp+A8h] [rbp-1h] BYREF
  int v16; // [rsp+B0h] [rbp+7h]
  _OWORD FileInformation[2]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+D8h] [rbp+2Fh]

  v12 = 0;
  InputBuffer = 0LL;
  OutputBuffer = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v10 = 0LL;
  memset(&ApcContext, 0, 24);
  ApcContext.hEvent = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !ApcContext.hEvent
    || (LODWORD(InputBuffer) = 4,
        NtFsControlFile(
          FileHandle,
          ApcContext.hEvent,
          0LL,
          &ApcContext,
          (PIO_STATUS_BLOCK)&ApcContext,
          0x902D4u,
          &InputBuffer,
          0x10u,
          &OutputBuffer,
          0xCu) == 259)
    && (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) < 0)
    || (_DWORD)OutputBuffer == HIDWORD(OutputBuffer)
    || NtFsControlFile(
         a2,
         ApcContext.hEvent,
         0LL,
         &ApcContext,
         (PIO_STATUS_BLOCK)&ApcContext,
         0x902D4u,
         &InputBuffer,
         0x10u,
         &v15,
         0xCu) == 259
    && (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) < 0)
    || (_DWORD)v15 == HIDWORD(v15)
    || (_DWORD)OutputBuffer != (_DWORD)v15
    || !(_BYTE)v14 && !(_BYTE)v16 )
  {
LABEL_21:
    OverlappedResult = 0;
    goto LABEL_22;
  }
  OverlappedResult = DeviceIoControl(FileHandle, 0x140414u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, &ApcContext);
  if ( OverlappedResult
    || NtCurrentTeb()->LastErrorValue == 997
    && (OverlappedResult = GetOverlappedResult(0LL, &ApcContext, &BytesReturned, 1)) != 0 )
  {
    v18 = 0LL;
    memset(FileInformation, 0, sizeof(FileInformation));
    if ( NtQueryInformationFile(a2, &v10, FileInformation, 0x28u, FileBasicInformation) >= 0 && (v18 & 0x4000) == 0 )
    {
      LODWORD(InputBuffer) = 2;
      if ( NtFsControlFile(
             FileHandle,
             ApcContext.hEvent,
             0LL,
             &ApcContext,
             (PIO_STATUS_BLOCK)&ApcContext,
             0x902D4u,
             &InputBuffer,
             0x10u,
             0LL,
             0) != 259
        || (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) >= 0) )
      {
        LODWORD(InputBuffer) = 2;
        if ( NtFsControlFile(
               a2,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               (PIO_STATUS_BLOCK)&ApcContext,
               0x902D4u,
               &InputBuffer,
               0x10u,
               0LL,
               0) != 259
          || (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) >= 0) )
        {
          OverlappedResult = 1;
          goto LABEL_22;
        }
      }
    }
    goto LABEL_21;
  }
LABEL_22:
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  return OverlappedResult;
}
