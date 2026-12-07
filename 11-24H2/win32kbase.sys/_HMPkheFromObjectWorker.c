/*
 * XREFs of _HMPkheFromObjectWorker
 * Callers:
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     ?Get@tagUNIQUE_WINDOW_HANDLE@@QEBAPEAUtagWND@@XZ
 *     ?Set@tagUNIQUE_WINDOW_HANDLE@@QEAAXPEBUtagWND@@@Z
 *     _HMPkheFromObject
 *     HMChangeOwnerThreadWorker
 *     HMFreeObject
 *     HMRemoveHandleForObject
 *     HMSDCheck
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 *     NtMITPostWindowEventMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPkheFromObjectWorker(int *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx

  v3 = *a1;
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21016) + 40LL * (unsigned __int16)v3;
}
