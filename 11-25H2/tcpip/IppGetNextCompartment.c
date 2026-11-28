/*
 * XREFs of IppGetNextCompartment @ 0x1400DCD20
 * Callers:
 *     IppProtocolRouteRundown @ 0x1400DB194 (IppProtocolRouteRundown.c)
 *     Ipv4EnumerateAllPaths @ 0x1400DB5A0 (Ipv4EnumerateAllPaths.c)
 *     Ipv6EnumerateAllPaths @ 0x1400DB850 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllSitePrefixParameters @ 0x1400DBB00 (IpGetAllSitePrefixParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IpEnumerateAllNeighbors @ 0x1400DC6F0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 *     IppProtocolFlushPaths @ 0x140179BA8 (IppProtocolFlushPaths.c)
 *     IpGetAllCompartmentParameters @ 0x14017E160 (IpGetAllCompartmentParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

_QWORD *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // rbx
  KIRQL v8; // r12
  unsigned int v9; // ebx
  _QWORD **v10; // r14
  _QWORD *i; // r15
  __int64 v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  __int128 v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-48h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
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
  v9 = 0;
  if ( *(_DWORD *)(a1 + 19868) )
  {
    do
    {
      v10 = (_QWORD **)(*(_QWORD *)(a1 + 19872) + 16LL * v9);
      for ( i = *v10; i != v10; i = (_QWORD *)*i )
      {
        v13 = *((unsigned int *)i - 12);
        if ( (int)v13 > a2 )
        {
          if ( !a3
            || (v16 = 0LL, v15 = 0LL, (unsigned __int8)NetioIsCompartmentAccessibleByThread(v13, (char *)i - 44, 0LL)) )
          {
            if ( !v3 || *((_DWORD *)i - 12) < *(_DWORD *)v3 )
            {
              v3 = i - 6;
              if ( *((_DWORD *)i - 12) == a2 + 1 )
                goto LABEL_10;
            }
          }
        }
      }
      ++v9;
    }
    while ( v9 < *(_DWORD *)(a1 + 19868) );
LABEL_10:
    if ( v3 )
    {
      if ( _InterlockedIncrement64(v3 + 4) <= 1 )
        __fastfail(0xEu);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v8);
  return v3;
}
