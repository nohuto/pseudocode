/*
 * XREFs of WfpAleOobAcquireStreamEndpoint
 * Callers:
 *     WfpAleStreamLayerChanged
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

KSPIN_LOCK __fastcall WfpAleOobAcquireStreamEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rdi
  bool v4; // zf
  void *v5; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (SpinLock[16] & 1) == 0 )
  {
    return 0LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0LL;
  v8 = 0LL;
  if ( gAleDebugEnabled )
  {
    v3 = WfpPoolAllocNonPaged(0x1FuLL, 'LelA', &v8);
    if ( !v3 )
    {
      WfpStringCchCopyA((__int64)"WfpAleOobAcquireStreamEndpoint", 0x1FuLL, v8);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v4 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v4 && !v3 )
  {
    SpinLock[3] = (KSPIN_LOCK)v8;
  }
  if ( (SpinLock[16] & 1) != 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock[44] + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v2 = SpinLock[44];
  }
  v4 = gAleDebugEnabled == 1;
  v5 = 0LL;
  SpinLock[2] = 0LL;
  if ( v4 )
  {
    v5 = (void *)SpinLock[3];
    SpinLock[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  return v2;
}
