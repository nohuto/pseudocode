/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0
 * Callers:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     Ipv4pPathMtuTimeoutFired @ 0x1400EA5E0 (Ipv4pPathMtuTimeoutFired.c)
 *     IppUpdatePathNotification @ 0x14011D340 (IppUpdatePathNotification.c)
 *     IppUpdatePathMtu @ 0x140127250 (IppUpdatePathMtu.c)
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v6; // bp
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+78h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
  {
    v7 = *a2;
    RtlAcquireScalableWriteLock(*a2 + 832, &LockHandle);
    if ( (unsigned __int8)Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
    {
      v8 = 8;
      do
      {
        if ( Ipv4pMtuTable[v8] > *(_DWORD *)(a1 + 112) )
          break;
        --v8;
      }
      while ( v8 );
      v9 = *(unsigned int *)(a3 + 92);
      v6 = 1;
      v10 = Ipv4pMtuTable[v8];
      v12 = *(_DWORD *)(a1 + 40);
      LOBYTE(v12) = v12 & 0xEF;
      *(_DWORD *)(a1 + 40) = v12;
      if ( v10 <= (unsigned int)v9 )
        v9 = v10;
      IppUpdatePathMtu(a1, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
      IppUpdatePathNotification(v7, a1);
  }
}
