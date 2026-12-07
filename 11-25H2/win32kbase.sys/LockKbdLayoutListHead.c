/*
 * XREFs of ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 * Callers:
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     _HMPheFromObjectWorker
 *     HMAssignmentLock
 *     HMUnlockObject
 *     UserSetLastError
 */

struct tagKL *__fastcall LockKbdLayoutListHead(struct tagWINDOWSTATION *a1, struct tagKL *a2, __int64 a3)
{
  struct tagKL *v4; // rbx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
  {
    v7[1] = a2;
    v7[0] = W32GetUserSessionState(0LL, a2) + 15736;
    return (struct tagKL *)HMAssignmentLock((__int64)v7, 0LL);
  }
  v4 = (struct tagKL *)*((_QWORD *)a1 + 9);
  *((_QWORD *)a1 + 9) = a2;
  if ( !v4 || v4 != a2 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(HMPheFromObjectWorker((int *)a2, (__int64)a2, a3) + 25) & 1) != 0 )
      {
        UserSetLastError(87);
      }
      _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    }
    if ( v4 )
    {
      return (struct tagKL *)HMUnlockObject((__int64)v4, (__int64)a2, a3);
    }
  }
  return v4;
}
