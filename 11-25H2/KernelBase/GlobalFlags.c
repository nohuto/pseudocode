/*
 * XREFs of GlobalFlags @ 0x1801081A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

UINT __stdcall GlobalFlags(HGLOBAL hMem)
{
  UINT v2; // ebx
  ULONG UserFlags; // [rsp+58h] [rbp+10h] BYREF
  PVOID UserValue; // [rsp+60h] [rbp+18h] BYREF

  UserValue = 0LL;
  UserFlags = 0;
  v2 = 0x8000;
  RtlLockHeap(BaseHeap);
  if ( ((unsigned __int8)hMem & 8) != 0 )
    goto LABEL_21;
  UserValue = 0LL;
  UserFlags = 2048;
  if ( RtlGetUserInfoHeap(BaseHeap, 0x800u, hMem, &UserValue, &UserFlags) )
  {
    if ( UserValue && (UserFlags & 0x200) != 0 )
      hMem = UserValue;
    else
      v2 = 0;
  }
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
LABEL_21:
    if ( RtlIsValidHandle(BaseHeapHandleTablePtr, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
    {
      v2 = (unsigned __int8)*((_WORD *)hMem - 3);
      if ( (*((char *)hMem - 8) & 8) != 0 )
        v2 |= 0x4000u;
      if ( (*((char *)hMem - 8) & 4) != 0 )
        v2 |= 0x100u;
      if ( *((__int16 *)hMem - 4) < 0 )
        v2 |= 0x2000u;
    }
  }
  if ( v2 == 0x8000 )
    RtlSetLastWin32Error(6u);
  RtlUnlockHeap(BaseHeap);
  return v2;
}
