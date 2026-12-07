/*
 * XREFs of TtmpSessionPowerControl
 * Callers:
 *     TtmpActivateSessionWorker
 *     TtmpSessionWorker
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoSessionPowerControl
 *     TtmiLogSessionPowerControlStart
 *     TtmiLogSessionPowerControlStop
 *     TtmpAcquireSessionLock
 */

void __fastcall TtmpSessionPowerControl(__int64 a1, char a2, unsigned int a3)
{
  int v3; // ebx

  v3 = *(_DWORD *)a1;
  TtmiLogSessionPowerControlStart(a2, a3);
  *(_QWORD *)(a1 + 232) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  PoSessionPowerControl(a2, a3, v3);
  TtmpAcquireSessionLock();
  *(_QWORD *)(a1 + 232) = KeGetCurrentThread();
  TtmiLogSessionPowerControlStop();
}
