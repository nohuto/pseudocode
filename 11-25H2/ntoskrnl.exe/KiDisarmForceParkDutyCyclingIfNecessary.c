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

char __fastcall KiDisarmForceParkDutyCyclingIfNecessary(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  unsigned __int8 v8; // dl
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int64 *v11; // [rsp+28h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+8h] BYREF

  v2 = &retaddr;
  v3 = *(_QWORD *)(a1 + 34544);
  v4 = *(_QWORD *)(a1 + 36424);
  if ( *(_DWORD *)(v3 + 336) )
  {
    if ( a2
      || !*(_DWORD *)(a1 + 33752)
      && (!v4
       || (LOBYTE(v2) = KiShouldSearchSharedReadyQueue(a1, *(_QWORD *)(a1 + 36424)), !(_BYTE)v2)
       || !*(_DWORD *)(v4 + 8)) )
    {
      *(_BYTE *)(a1 + 35) |= 0x20u;
      if ( v4 )
      {
        v11 = (volatile signed __int64 *)v4;
        v10 = 0LL;
        v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v4, (__int64)&v10);
        if ( v6 )
        {
          KxWaitForLockOwnerShip((__int64)&v10, v6);
        }
        *(_QWORD *)(v4 + 1768) &= ~*(_QWORD *)(a1 + 200);
        _m_prefetchw(&v10);
        v7 = v10;
        if ( v10 )
        {
          goto LABEL_13;
        }
        if ( (__int64 *)_InterlockedCompareExchange64(v11, 0LL, (signed __int64)&v10) != &v10 )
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
      *(_DWORD *)(v3 + 336) = 0;
      *(_DWORD *)(v3 + 340) = 4;
      LOBYTE(v2) = KeInsertQueueDpc((PRKDPC)v3, 0LL, 0LL);
    }
  }
  return (char)v2;
}
