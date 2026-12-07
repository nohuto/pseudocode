/*
 * XREFs of Ipv6pPathMtuDiscoveryTimeout
 * Callers:
 *     IpNlpQueryPathInformation
 *     Ipv6pGetMtuFromPath
 * Callees:
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     Ipv6pPathMtuTimeoutFired
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pPathMtuDiscoveryTimeout(__int64 a1, __int64 *a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+78h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( Ipv6pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
  {
    v7 = *a2;
    RtlAcquireScalableWriteLock(*a2 + 832, &LockHandle);
    if ( Ipv6pPathMtuTimeoutFired(a1, (__int64)a2, a3) )
    {
      v6 = 1;
      v9 = *(_DWORD *)(a3 + 92);
      v11 = *(_DWORD *)(a1 + 40);
      LOBYTE(v11) = v11 & 0xEF;
      *(_DWORD *)(a1 + 40) = v11;
      IppUpdatePathMtu(v8, v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 )
    {
      IppUpdatePathNotification(v7, (__int64 *)a1);
    }
  }
}
