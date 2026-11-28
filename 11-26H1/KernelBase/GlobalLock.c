/*
 * XREFs of GlobalLock @ 0x1800C1C70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall GlobalLock(HGLOBAL hMem)
{
  void *v2; // rdi
  __int16 v3; // cx
  unsigned __int64 v5; // rax
  __int64 SystemInformation; // [rsp+40h] [rbp+8h] BYREF

  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(BaseHeapHandleTablePtr, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = *(void **)hMem;
      if ( *(_QWORD *)hMem )
      {
        v3 = *((_WORD *)hMem - 3);
        *((_WORD *)hMem - 3) = v3 + 1;
        if ( v3 == 255 )
          *((_WORD *)hMem - 3) = 255;
      }
      else
      {
        RtlSetLastWin32Error(0x9Du);
      }
    }
    else
    {
      RtlSetLastWin32Error(6u);
      v2 = 0LL;
    }
    RtlUnlockHeap(BaseHeap);
    return v2;
  }
  else
  {
    v5 = SystemRangeStart;
    if ( !SystemRangeStart )
    {
      SystemInformation = 0LL;
      NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
      v5 = SystemInformation;
      SystemRangeStart = SystemInformation;
    }
    if ( (unsigned __int64)hMem >= v5 )
    {
      RtlSetLastWin32Error(6u);
      return 0LL;
    }
    else
    {
      return hMem;
    }
  }
}
