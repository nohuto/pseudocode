/*
 * XREFs of PopFxRegisterDeviceWithPep
 * Callers:
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopPepRegisterDevice
 *     PopPluginRegisterDevice
 */

char __fastcall PopFxRegisterDeviceWithPep(ULONG_PTR a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  ULONG_PTR v7; // rbp
  int v8; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rdi
  ULONG_PTR *i; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0LL;
  v7 = a1;
  if ( a1 )
  {
    v8 = PopPluginRegisterDevice(a1, a2, (__int64)a3, a4, v13, &v14);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v8 = 0;
    --CurrentThread->KernelApcDisable;
    v10 = KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxPluginLock, 0, v10, (__int64)&PopFxPluginLock);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    for ( i = (ULONG_PTR *)PopFxPluginList; i != &PopFxPluginList; i = (ULONG_PTR *)*i )
    {
      v7 = (ULONG_PTR)i;
      v8 = PopPluginRegisterDevice((ULONG_PTR)i, a2, (__int64)a3, a4, v13, &v14);
      if ( v8 )
      {
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    v8 = 2;
    a3[9] = v14;
    a3[8] = v7;
  }
  return PopPepRegisterDevice(a2, (__int64)a3, a4, v8, a3 + 7);
}
