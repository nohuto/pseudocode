/*
 * XREFs of KiUnparkCurrentProcessor
 * Callers:
 *     KeTransitionProcessorParkState
 * Callees:
 *     EtwTraceParkTransition
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSendHeteroRescheduleIntRequest
 *     KiUpdateThreadPriority
 */

char __fastcall KiUnparkCurrentProcessor(struct _KPRCB *a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  char v5; // r12
  bool v9; // bp
  unsigned __int64 GroupSetMember; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int8 v13; // bl
  char v14; // bl
  char v15; // bl
  char result; // al

  v5 = a4;
  v9 = a4 == 3 && a5;
  GroupSetMember = a1->GroupSetMember;
  if ( !v9 )
  {
    _InterlockedXor64((volatile signed __int64 *)(a2 + 80), GroupSetMember);
  }
  KiAdjustReadyQueueScanOwnerOnParkingChange(a1, a2, 0LL);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v11 + 120));
  v13 = a1->IdleState & 0xDF;
  if ( !v9 )
  {
    v13 = a1->IdleState & 0xCF;
    if ( (a1->IdleState & 1) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a2 + 8), GroupSetMember);
    }
  }
  a1->IdleState = v13;
  v14 = v13 & 1;
  if ( !v14 )
  {
    a1->IdleSchedule = 1;
  }
  v15 = v14 ^ 1;
  if ( !v9 )
  {
    KiUpdateThreadPriority(a1, v12, a1->IdleThread, 0, v15);
    _InterlockedIncrement16((volatile signed __int16 *)(MmWriteableSharedUserData + 874));
  }
  result = KiReleasePrcbLocksForIsolationUnit(a3);
  if ( v15 && !KeHeteroSystemVirtual && KeHeteroSystem )
  {
    result = KiSendHeteroRescheduleIntRequest(a1);
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x2000) != 0 )
  {
    return EtwTraceParkTransition(a1, a5, v5);
  }
  return result;
}
