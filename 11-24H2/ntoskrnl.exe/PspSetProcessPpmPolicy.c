/*
 * XREFs of PspSetProcessPpmPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_DisableUserPresenceQosByPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetProcessPpmPolicy
 *     KiLeaveCriticalRegionUnsafe
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessPpmPolicy(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 *v5; // rax
  __int64 *v6; // r14
  char v7; // cl

  if ( !(unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_19:
    KeSetProcessPpmPolicy(a1, a2);
    goto LABEL_20;
  }
  if ( !(unsigned int)Feature_DisableUserPresenceQosByPolicy__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == 9 && PspDisableWindowInFocusUserIdleQos )
    {
      a2 = 7;
    }
    goto LABEL_19;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire(a1 + 2072, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 2072), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 2072), (char *)v5, a1 + 2072);
  }
  v7 = 1;
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  *(_DWORD *)(a1 + 2080) = a2;
  if ( !PspDisableWindowInFocusUserIdleQos && !PspDisableWindowInFocusUserIdleQosByPolicy )
  {
    v7 = 0;
  }
  if ( a2 == 9 && v7 )
  {
    a2 = 7;
  }
  KeSetProcessPpmPolicy(a1, a2);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 2072), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 2072));
  }
  KeAbPostRelease(a1 + 2072);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
LABEL_20:
  PspEnqueueProcessQosChangeNotification(a1);
}
