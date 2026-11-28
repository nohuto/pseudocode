/*
 * XREFs of GetOverlappedResult @ 0x1800BB400
 * Callers:
 *     BasepRemotePrefetchSource @ 0x1800BB2DC (BasepRemotePrefetchSource.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     BasepCheckCopyChunkFile @ 0x180114570 (BasepCheckCopyChunkFile.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1801194C4 (BasepWriteRestartState.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     BasepDisableLocalFileBuffering @ 0x180136598 (BasepDisableLocalFileBuffering.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  _BOOL8 v7; // rax
  DWORD v8; // ebp
  void (__fastcall *v9)(int *); // rax
  ULONG_PTR Internal; // rax
  void *hEvent; // rcx
  DWORD v12; // eax
  signed __int32 v14[18]; // [rsp+0h] [rbp-48h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF

  if ( !bWait )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      RtlSetLastWin32Error(0x3E4u);
      LODWORD(v7) = 0;
      return v7;
    }
    _InterlockedOr(v14, 0);
LABEL_5:
    BaseSetLastNTError(lpOverlapped->Internal);
    *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
    return SLODWORD(lpOverlapped->Internal) >= 0;
  }
  v15 = 1;
  v8 = -1;
  v9 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v9 )
    v9(&v15);
  Internal = lpOverlapped->Internal;
  if ( v15 )
  {
    if ( Internal != 259 )
      v8 = 100;
  }
  else if ( Internal != 259 )
  {
    goto LABEL_5;
  }
  hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
  if ( lpOverlapped->hEvent )
    hEvent = lpOverlapped->hEvent;
  v12 = WaitForSingleObjectEx(hEvent, v8, 0);
  if ( !v12 || v12 == 258 )
    goto LABEL_5;
  if ( v12 == 192 )
    RtlSetLastWin32Error(0xC0u);
  LODWORD(v7) = 0;
  return v7;
}
