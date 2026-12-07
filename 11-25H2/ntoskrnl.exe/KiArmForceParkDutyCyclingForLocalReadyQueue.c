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

char __fastcall KiArmForceParkDutyCyclingForLocalReadyQueue(_QWORD *a1)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rdi
  __int64 v3; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  unsigned __int8 v7; // dl
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int64 *v10; // [rsp+28h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+8h] BYREF

  v1 = &retaddr;
  v2 = a1[4318];
  v3 = a1[4553];
  if ( !*(_DWORD *)(v2 + 336) )
  {
    if ( v3 )
    {
      v10 = (volatile signed __int64 *)a1[4553];
      v9 = 0LL;
      v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v3, (__int64)&v9);
      if ( v5 )
      {
        KxWaitForLockOwnerShip((__int64)&v9, v5);
      }
      *(_QWORD *)(v3 + 1768) |= a1[25];
      _m_prefetchw(&v9);
      v6 = v9;
      if ( v9 )
      {
        goto LABEL_8;
      }
      if ( (__int64 *)_InterlockedCompareExchange64(v10, 0LL, (signed __int64)&v9) != &v9 )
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
    *(_DWORD *)(v2 + 336) = 1;
    *(_DWORD *)(v2 + 340) = 1;
    LOBYTE(v1) = KeInsertQueueDpc((PRKDPC)v2, 0LL, 0LL);
  }
  return (char)v1;
}
