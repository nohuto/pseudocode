/*
 * XREFs of KiArmForceParkDutyCyclingForLocalReadyQueue
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiArmForceParkDutyCyclingForLocalReadyQueue(struct _KPRCB *a1)
{
  _UNKNOWN **v1; // rax
  _KFORCE_PARK_DUTY_CYCLE_DATA *ForceParkDutyCycleData; // rdi
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  unsigned __int8 v7; // dl
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  _KSHARED_READY_QUEUE *v10; // [rsp+28h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+8h] BYREF

  v1 = &retaddr;
  ForceParkDutyCycleData = a1->ForceParkDutyCycleData;
  SharedReadyQueue = a1->SharedReadyQueue;
  if ( ForceParkDutyCycleData->CurrentState == KiForceParkDutyCycleUnarmed )
  {
    if ( SharedReadyQueue )
    {
      v10 = a1->SharedReadyQueue;
      v9 = 0LL;
      v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)&v9);
      if ( v5 )
      {
        KxWaitForLockOwnerShip((__int64)&v9, v5);
      }
      SharedReadyQueue->ForceParkDutyCyclingArmedMask |= a1->GroupSetMember;
      _m_prefetchw(&v9);
      v6 = v9;
      if ( v9 )
      {
        goto LABEL_8;
      }
      if ( (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, (signed __int64)&v9) != &v9 )
      {
        v6 = KxWaitForLockChainValid(&v9);
LABEL_8:
        v9 = 0LL;
        v7 = (unsigned __int8)v10;
        if ( ((v7 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v6 + 8), (__int64)v10)) & 4) != 0 )
        {
          KeWakeAddressAll(v6 + 8);
        }
      }
    }
    ForceParkDutyCycleData->CurrentState = KiForceParkDutyCycleArmed;
    ForceParkDutyCycleData->DpcTransition = KiForceParkDutyCycleTransitionArm;
    LOBYTE(v1) = KeInsertQueueDpc(&ForceParkDutyCycleData->DutyCycleDpc, 0LL, 0LL);
  }
  return (char)v1;
}
