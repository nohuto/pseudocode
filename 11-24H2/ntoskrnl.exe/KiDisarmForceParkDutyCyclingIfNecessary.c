/*
 * XREFs of KiDisarmForceParkDutyCyclingIfNecessary
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiSearchForNewThread
 * Callees:
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiShouldSearchSharedReadyQueue
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiDisarmForceParkDutyCyclingIfNecessary(struct _KPRCB *a1, char a2)
{
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rsi
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _QWORD *v5; // rdx
  bool v6; // zf
  __int64 v7; // rax
  unsigned __int8 v8; // dl
  __int128 v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+50h] [rbp+20h] BYREF

  ForceParkDutyCycleData = a1->ForceParkDutyCycleData;
  SharedReadyQueue = a1->SharedReadyQueue;
  if ( ForceParkDutyCycleData->CurrentState
    && (a2
     || !a1->ReadySummary
     && (!SharedReadyQueue
      || !KiShouldSearchSharedReadyQueue((__int64)a1, (__int64)a1->SharedReadyQueue)
      || !SharedReadyQueue->ReadySummary)) )
  {
    a1->IdleState |= 0x20u;
    if ( SharedReadyQueue )
    {
      v9 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v9 + 1) = SharedReadyQueue;
        *(_QWORD *)&v9 = 0LL;
        v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v9);
        if ( v5 )
        {
          KxWaitForLockOwnerShip((__int64)&v9, v5);
        }
      }
      else
      {
        v10 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v10);
          }
          while ( SharedReadyQueue->Lock );
        }
      }
      v6 = (KiVelocityFlags & 0x200000) == 0;
      SharedReadyQueue->ForceParkDutyCyclingArmedMask &= ~a1->GroupSetMember;
      if ( v6 )
      {
        _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
      }
      else
      {
        _m_prefetchw(&v9);
        v7 = v9;
        if ( (_QWORD)v9 )
        {
          goto LABEL_15;
        }
        if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v9 + 1), 0LL, (signed __int64)&v9) != &v9 )
        {
          v7 = KxWaitForLockChainValid((__int64 *)&v9);
LABEL_15:
          *(_QWORD *)&v9 = 0LL;
          v8 = BYTE8(v9);
          if ( ((v8 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v7 + 8), *((__int64 *)&v9 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll(v7 + 8);
          }
        }
      }
    }
    ForceParkDutyCycleData->CurrentState = KiForceParkDutyCycleUnarmed;
    ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionDisarm;
    KeInsertQueueDpc(&ForceParkDutyCycleData->DutyCycleDpc, 0LL, 0LL);
  }
}
