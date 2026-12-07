/*
 * XREFs of IppGetNextCompartment
 * Callers:
 *     IpEnumerateAllNeighbors
 *     IpGetAllCompartmentParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSitePrefixParameters
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolFlushPaths
 *     IppProtocolRouteRundown
 *     Ipv4EnumerateAllPaths
 *     Ipv6EnumerateAllPaths
 * Callees:
 *     __security_check_cookie
 */

_QWORD *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // rbx
  KIRQL v8; // r12
  __int64 v9; // r9
  unsigned int v10; // ebx
  _QWORD **v11; // r14
  _QWORD *i; // r15
  __int64 v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  __int128 v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+60h] [rbp-48h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
  {
    return 0LL;
  }
  v7 = a1 + 19880;
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = 0;
  if ( *(_DWORD *)(a1 + 19868) )
  {
    do
    {
      v11 = (_QWORD **)(*(_QWORD *)(a1 + 19872) + 16LL * v10);
      for ( i = *v11; i != v11; i = (_QWORD *)*i )
      {
        v14 = *((unsigned int *)i - 12);
        if ( (int)v14 > a2 )
        {
          if ( !a3
            || (LOBYTE(v9) = 1,
                v17 = 0LL,
                v16 = 0LL,
                (unsigned __int8)NetioIsCompartmentAccessibleByThread(v14, (__int64)i - 44, 0LL, v9, (__int64)a3)) )
          {
            if ( !v3 || *((_DWORD *)i - 12) < *(_DWORD *)v3 )
            {
              v3 = i - 6;
              if ( *((_DWORD *)i - 12) == a2 + 1 )
              {
                goto LABEL_10;
              }
            }
          }
        }
      }
      ++v10;
    }
    while ( v10 < *(_DWORD *)(a1 + 19868) );
LABEL_10:
    if ( v3 )
    {
      if ( _InterlockedIncrement64(v3 + 4) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v8);
  return v3;
}
