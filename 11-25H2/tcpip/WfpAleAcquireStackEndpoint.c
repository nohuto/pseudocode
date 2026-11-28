/*
 * XREFs of WfpAleAcquireStackEndpoint @ 0x1400F09A0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1401401D8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401654A0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     InetInspectReferenceEndpoint @ 0x1400F0B40 (InetInspectReferenceEndpoint.c)
 */

KSPIN_LOCK __fastcall WfpAleAcquireStackEndpoint(_DWORD *SpinLock, unsigned int *a2)
{
  PKSPIN_LOCK v2; // rbp
  KSPIN_LOCK v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = (PKSPIN_LOCK)(SpinLock + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (SpinLock[32] & 1) == 0 )
    return 0LL;
  v6 = *((_QWORD *)SpinLock + 44);
  if ( (SpinLock[12] & 0x10) != 0 )
  {
    v7 = 5;
  }
  else
  {
    v8 = SpinLock[10];
    if ( v8 == 6 )
    {
      if ( v6 )
      {
        v7 = 3;
        goto LABEL_8;
      }
      v7 = 2;
      v6 = *(_QWORD *)(*((_QWORD *)SpinLock + 68) + 352LL);
    }
    else
    {
      v7 = 0;
      if ( v8 == 17 )
        v7 = 4;
    }
  }
  if ( !v6 )
  {
    *a2 = v7;
    return -1LL;
  }
LABEL_8:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAcquireStackEndpoint");
  if ( (*(_DWORD *)v2 & 1) != 0 )
  {
    InetInspectReferenceEndpoint(v6, v7);
    *a2 = v7;
  }
  else
  {
    v6 = 0LL;
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  return v6;
}
