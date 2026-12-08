/*
 * XREFs of KiDisarmForceParkDutyCyclingIfNecessary
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiSearchForNewThread
 * Callees:
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KiShouldSearchSharedReadyQueue
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiDisarmForceParkDutyCyclingIfNecessary(struct _KPRCB *a1, char a2)
{
  _UNKNOWN **v2; // rax
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rsi
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  unsigned __int8 v8; // dl
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  _KSHARED_READY_QUEUE *v11; // [rsp+28h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+8h] BYREF

  v2 = &retaddr;
  ForceParkDutyCycleData = a1->ForceParkDutyCycleData;
  SharedReadyQueue = a1->SharedReadyQueue;
  if ( ForceParkDutyCycleData->CurrentState )
  {
    if ( a2
      || !a1->ReadySummary
      && (!SharedReadyQueue
       || (LOBYTE(v2) = KiShouldSearchSharedReadyQueue((__int64)a1, (__int64)a1->SharedReadyQueue), !(_BYTE)v2)
       || !SharedReadyQueue->ReadySummary) )
    {
      a1->IdleState |= 0x20u;
      if ( SharedReadyQueue )
      {
        v11 = SharedReadyQueue;
        v10 = 0LL;
        v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v10);
        if ( v6 )
        {
          KxWaitForLockOwnerShip((__int64)&v10, v6);
        }
        SharedReadyQueue->ForceParkDutyCyclingArmedMask &= ~a1->GroupSetMember;
        _m_prefetchw(&v10);
        v7 = v10;
        if ( v10 )
        {
          goto LABEL_13;
        }
        if ( (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, (signed __int64)&v10) != &v10 )
        {
          v7 = KxWaitForLockChainValid(&v10);
LABEL_13:
          v10 = 0LL;
          v8 = (unsigned __int8)v11;
          if ( ((v8 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v7 + 8), (__int64)v11)) & 4) != 0 )
          {
            KeWakeAddressAll(v7 + 8);
          }
        }
      }
      ForceParkDutyCycleData->CurrentState = KiForceParkDutyCycleUnarmed;
      ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionDisarm;
      LOBYTE(v2) = KeInsertQueueDpc(&ForceParkDutyCycleData->DutyCycleDpc, 0LL, 0LL);
    }
  }
  return (char)v2;
}
