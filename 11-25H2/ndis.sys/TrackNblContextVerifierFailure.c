/*
 * XREFs of TrackNblContextVerifierFailure
 * Callers:
 *     ?ndisAddNblContextTerminator@@YAPEAU_NET_BUFFER_LIST@@PEAPEAU1@PEAKPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ??1KAcquireSpinLock@@QEAA@XZ
 */

void __fastcall TrackNblContextVerifierFailure(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  LARGE_INTEGER PerformanceCounter; // rax
  KAcquireSpinLock v6; // [rsp+20h] [rbp-18h] BYREF

  v6.m_lock = (KSpinLockBase *)&qword_140124890;
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140124890);
  ++dword_140124898;
  v6.m_oldIrql = v4;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_1401248A8 = a2;
  qword_1401248A0 = PerformanceCounter.QuadPart;
  qword_1401248B0 = a1;
  KAcquireSpinLock::~KAcquireSpinLock(&v6);
}
