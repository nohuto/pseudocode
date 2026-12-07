/*
 * XREFs of HsaAttachDeviceDomainInternal
 * Callers:
 *     HsaAttachDeviceDomain
 *     HsaDetachDeviceDomain
 * Callees:
 *     HsaFlushTbInternal
 *     HsaUpdateDeviceTableEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall HsaAttachDeviceDomainInternal(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // eax
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // r9
  int v10; // [rsp+38h] [rbp-B0h]
  int v11; // [rsp+40h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v13[4]; // [rsp+70h] [rbp-78h] BYREF
  int v14; // [rsp+74h] [rbp-74h]
  __int64 v15; // [rsp+108h] [rbp+20h] BYREF

  v15 = 0x10000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(v13, 0, 0x70uLL);
  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 172);
    if ( v6 == 2 )
    {
      v14 = 1;
    }
    else if ( v6 != 1 )
    {
      return 3221225473LL;
    }
    a3 = v13;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 152), &LockHandle);
  LOBYTE(v8) = 1;
  HsaUpdateDeviceTableEntry(a1, *(int **)(a2 + 40), 0LL, v8, (__int64)a3, 1, 0, v10, v11, &v15);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v15 != 0x10000 )
  {
    HsaFlushTbInternal((unsigned __int64 *)a1, 0, v15, 1, 0LL, 0LL, 0, 0LL);
  }
  HsaFlushTbInternal((unsigned __int64 *)a1, 0, *((_DWORD *)a3 + 12), 1, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
