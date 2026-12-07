/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout
 * Callers:
 *     IpNlpQueryPathInformation
 * Callees:
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     Ipv4pPathMtuTimeoutFired
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v6; // bp
  __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+78h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( Ipv4pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
  {
    v7 = *a2;
    RtlAcquireScalableWriteLock(*a2 + 832, &LockHandle);
    if ( Ipv4pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
    {
      v8 = 8;
      do
      {
        if ( Ipv4pMtuTable[v8] > *(_DWORD *)(a1 + 112) )
        {
          break;
        }
        --v8;
      }
      while ( v8 );
      v9 = *(_DWORD *)(a3 + 92);
      v6 = 1;
      v10 = Ipv4pMtuTable[v8];
      v12 = *(_DWORD *)(a1 + 40);
      LOBYTE(v12) = v12 & 0xEF;
      *(_DWORD *)(a1 + 40) = v12;
      if ( v10 <= v9 )
      {
        v9 = v10;
      }
      IppUpdatePathMtu(a1, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
    {
      IppUpdatePathNotification(v7, (__int64 *)a1);
    }
  }
}
