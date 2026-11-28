/*
 * XREFs of LocalSize @ 0x1800E3B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

SIZE_T __stdcall LocalSize(HLOCAL hMem)
{
  SIZE_T v2; // rbx
  ULONG Flags; // [rsp+58h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+60h] [rbp+18h] BYREF

  UserValue = 0LL;
  v2 = -1LL;
  Flags = 0;
  RtlLockHeap(BaseHeap);
  if ( ((unsigned __int8)hMem & 8) != 0 )
    goto LABEL_18;
  UserValue = 0LL;
  if ( RtlGetUserInfoHeap(BaseHeap, Flags, hMem, &UserValue, &Flags) )
  {
    if ( UserValue && (Flags & 0x200) != 0 )
      hMem = UserValue;
    else
      v2 = RtlSizeHeap(BaseHeap, 1u, hMem);
  }
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
LABEL_18:
    if ( RtlIsValidHandle(BaseHeapHandleTablePtr, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      if ( (*((char *)hMem - 8) & 8) != 0 )
        v2 = *(unsigned int *)hMem;
      else
        v2 = RtlSizeHeap(BaseHeap, 1u, *(PVOID *)hMem);
    }
    else
    {
      RtlSetLastWin32Error(6u);
    }
  }
  RtlUnlockHeap(BaseHeap);
  if ( v2 != -1LL )
    return v2;
  RtlSetLastWin32Error(6u);
  return 0LL;
}
