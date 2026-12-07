/*
 * XREFs of KiArmForceParkDutyCyclingForLocalReadyQueue
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiArmForceParkDutyCyclingForLocalReadyQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _QWORD *v4; // rdx
  bool v5; // zf
  __int64 v6; // rax
  unsigned __int8 v7; // dl
  __int128 v8; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+50h] [rbp+20h] BYREF

  v1 = a1[4318];
  v2 = a1[4553];
  if ( !*(_DWORD *)(v1 + 336) )
  {
    if ( v2 )
    {
      v8 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v8 + 1) = v2;
        *(_QWORD *)&v8 = 0LL;
        v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v2, (__int64)&v8);
        if ( v4 )
        {
          KxWaitForLockOwnerShip((__int64)&v8, v4);
        }
      }
      else
      {
        v9 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v9);
          }
          while ( *(_QWORD *)v2 );
        }
      }
      v5 = (KiVelocityFlags & 0x200000) == 0;
      *(_QWORD *)(v2 + 1768) |= a1[25];
      if ( v5 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v2, 0LL);
      }
      else
      {
        _m_prefetchw(&v8);
        v6 = v8;
        if ( (_QWORD)v8 )
        {
          goto LABEL_10;
        }
        if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v8 + 1), 0LL, (signed __int64)&v8) != &v8 )
        {
          v6 = KxWaitForLockChainValid((__int64 *)&v8);
LABEL_10:
          *(_QWORD *)&v8 = 0LL;
          v7 = BYTE8(v8);
          if ( ((v7 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v6 + 8), *((__int64 *)&v8 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll(v6 + 8);
          }
        }
      }
    }
    *(_DWORD *)(v1 + 336) = 1;
    *(_DWORD *)(v1 + 340) = 1;
    KeInsertQueueDpc((PRKDPC)v1, 0LL, 0LL);
  }
}
