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

__int64 __fastcall HMPkheFromObjectWorker(int *a1)
{
  int v1; // ebx

  v1 = *a1;
  return *(_QWORD *)(W32GetUserSessionState() + 21016) + 40LL * (unsigned __int16)v1;
}
