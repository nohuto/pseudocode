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

__int64 __fastcall HMPheFromObjectWorker(int *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = *a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 21080) * (unsigned int)(unsigned __int16)v3
       + *(_QWORD *)(UserSessionState + 21072);
}
