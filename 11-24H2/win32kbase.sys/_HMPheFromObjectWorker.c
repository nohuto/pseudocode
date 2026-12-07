/*
 * XREFs of _HMPheFromObjectWorker
 * Callers:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMAssignmentLock
 *     HMChangeOwnerProcessWorker
 *     HMChangeOwnerThreadWorker
 *     HMDestroyObject
 *     HMFreeObject
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPheFromObjectWorker(int *a1)
{
  int v1; // ebx
  __int64 UserSessionState; // rdi

  v1 = *a1;
  UserSessionState = W32GetUserSessionState();
  return *(_DWORD *)(W32GetUserSessionState() + 21080) * (unsigned int)(unsigned __int16)v1
       + *(_QWORD *)(UserSessionState + 21072);
}
