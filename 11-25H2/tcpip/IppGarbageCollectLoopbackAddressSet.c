/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x14017D1A0
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  __int64 v1; // rbx
  PVOID *v2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1728;
  DWORD1(v4[0]) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 1728, &LockHandle);
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((PVOID **)(v1 + 16), (ULONG *)v4);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock((__int64)(v2 - 9));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
