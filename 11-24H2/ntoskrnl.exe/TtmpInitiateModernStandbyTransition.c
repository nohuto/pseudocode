/*
 * XREFs of TtmpInitiateModernStandbyTransition
 * Callers:
 *     TtmpActivateSessionWorker
 *     TtmpSessionWorker
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoTtmInitiatePowerStateTransition
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpInitiateModernStandbyTransition(__int64 a1, char a2, int a3)
{
  unsigned int v6; // ebx

  TtmiLogInitiateModernStandbyTransitionStart(a2, a3);
  *(_QWORD *)(a1 + 232) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  v6 = PoTtmInitiatePowerStateTransition(a2, a3);
  TtmpAcquireSessionLock();
  *(_QWORD *)(a1 + 232) = KeGetCurrentThread();
  TtmiLogInitiateModernStandbyTransitionStop(v6);
  return v6;
}
