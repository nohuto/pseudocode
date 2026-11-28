/*
 * XREFs of GetOverlappedResult @ 0x180019F30
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     BasepRemotePrefetchSource @ 0x1800D12E8 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800D1428 (BasepDisableLocalFileBuffering.c)
 *     BasepCheckCopyChunkFile @ 0x180110B90 (BasepCheckCopyChunkFile.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x18011583C (BasepWriteRestartState.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117374 (BasepCsvCheckCopyChunkFile.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  void *hEvent; // rdi
  DWORD v12; // eax
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF
  int v15; // [rsp+48h] [rbp+20h] BYREF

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
    BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
    *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
    return SLODWORD(lpOverlapped->Internal) >= 0;
  }
  v15 = 1;
  v8 = -1;
  v9 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v9 )
    v9(&v15);
  Internal = lpOverlapped->Internal;
  hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
  if ( v15 )
  {
    if ( Internal != 259 )
      v8 = 100;
  }
  else if ( Internal != 259 )
  {
    goto LABEL_5;
  }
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
