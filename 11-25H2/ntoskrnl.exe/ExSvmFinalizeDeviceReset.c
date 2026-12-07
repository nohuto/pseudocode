/*
 * XREFs of ExSvmFinalizeDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall ExSvmFinalizeDeviceReset(PVOID a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rbx
  PVOID *v6; // rax
  PVOID *v7; // rcx
  unsigned int v8; // ebx
  bool v9; // zf

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (char *)v3, (__int64)&ExpAtsSvmDeviceListLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (PVOID *)ExpAtsSvmDevices;
  if ( ExpAtsSvmDevices == &ExpAtsSvmDevices )
  {
    v8 = -1073741810;
  }
  else
  {
    do
    {
      v7 = v6;
      if ( !*((_BYTE *)v6 + 16) && v6[3] == a1 )
      {
        break;
      }
      v6 = (PVOID *)*v6;
    }
    while ( v6 != &ExpAtsSvmDevices );
    v8 = guard_dispatch_icall_no_overrides((__int64)v7[22]);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v8;
}
