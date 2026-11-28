/*
 * XREFs of LocalLock @ 0x1800C5700
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPVOID __stdcall LocalLock(HLOCAL hMem)
{
  void **v1; // rbx
  void *v2; // rdi
  __int16 v3; // cx
  ULONG v4; // ecx
  unsigned __int64 v6; // rax
  __int64 SystemInformation; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void **)hMem;
  v2 = 0LL;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v2 = *v1;
      if ( *v1 )
      {
        v3 = *((_WORD *)v1 - 3);
        *((_WORD *)v1 - 3) = v3 + 1;
        if ( v3 == 255 )
          *((_WORD *)v1 - 3) = 255;
        goto LABEL_9;
      }
      v4 = 157;
    }
    else
    {
      v4 = 6;
    }
    RtlSetLastWin32Error(v4);
LABEL_9:
    RtlUnlockHeap(BaseHeap);
    return v2;
  }
  v6 = SystemRangeStart;
  if ( !SystemRangeStart )
  {
    SystemInformation = 0LL;
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    v6 = SystemInformation;
    SystemRangeStart = SystemInformation;
  }
  if ( (unsigned __int64)v1 >= v6 )
    return 0LL;
  return v1;
}
