/*
 * XREFs of GetOverlappedResultEx @ 0x1800C15B0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  DWORD v5; // edi
  unsigned __int64 hEvent; // rsi
  _BOOL8 v9; // rax
  int v10; // ebp
  ULONG v11; // eax
  void (__fastcall *v12)(int *); // rax
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( dwMilliseconds )
  {
    v10 = 1;
    v15 = 1;
    if ( ((unsigned __int8)hFile & 1) == 0 )
      goto LABEL_19;
    v12 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v12 )
      v12(&v15);
    hEvent &= ~1uLL;
    v10 = 0;
    if ( v15 )
    {
LABEL_19:
      if ( lpOverlapped->Internal != 259 && !v10 )
        v5 = 100;
    }
    else if ( lpOverlapped->Internal != 259 )
    {
      goto LABEL_5;
    }
    if ( lpOverlapped->hEvent )
      hEvent = (unsigned __int64)lpOverlapped->hEvent;
    v11 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
    switch ( v11 )
    {
      case 0u:
        goto LABEL_5;
      case 0x102u:
        if ( !v10 )
          goto LABEL_5;
        break;
      case 0xC0u:
        break;
      default:
LABEL_13:
        LODWORD(v9) = 0;
        return v9;
    }
    RtlSetLastWin32Error(v11);
    goto LABEL_13;
  }
  if ( LODWORD(lpOverlapped->Internal) != 259 )
  {
    _InterlockedOr(v14, 0);
LABEL_5:
    BaseSetLastNTError(lpOverlapped->Internal);
    *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
    return SLODWORD(lpOverlapped->Internal) >= 0;
  }
  RtlSetLastWin32Error(0x3E4u);
  LODWORD(v9) = 0;
  return v9;
}
