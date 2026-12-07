/*
 * XREFs of PopGetDope
 * Callers:
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopFreePowerLimitRequest
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PoRegisterDeviceForIdleDetection
 *     PoVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopGetDope(__int64 a1)
{
  __int64 v1; // rdi
  char *Pool2; // rax
  void *v4; // rbx
  KIRQL v5; // al

  v1 = *(_QWORD *)(a1 + 312);
  if ( !*(_QWORD *)(v1 + 24) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'EPOD');
    v4 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 13) = 0;
      *((_DWORD *)Pool2 + 14) = 0;
      *((_QWORD *)Pool2 + 3) = a1;
      *((_QWORD *)Pool2 + 5) = Pool2 + 32;
      *((_QWORD *)Pool2 + 4) = Pool2 + 32;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !*(_QWORD *)(v1 + 24) )
      {
        *(_QWORD *)(v1 + 24) = v4;
        v4 = 0LL;
      }
      KeReleaseSpinLock(&PopDopeGlobalLock, v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return *(_QWORD *)(v1 + 24);
}
