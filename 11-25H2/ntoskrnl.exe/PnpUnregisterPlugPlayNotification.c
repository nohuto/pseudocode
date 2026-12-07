/*
 * XREFs of PnpUnregisterPlugPlayNotification
 * Callers:
 *     CmpHiveCacheEntryCleanup
 *     IoUnregisterPlugPlayNotification
 *     IoUnregisterPlugPlayNotificationEx
 *     PopCleanCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PopPolicyDeviceTargetChange
 *     PopUnregisterCoolingNotification
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PnpDereferenceNotify
 */

__int64 __fastcall PnpUnregisterPlugPlayNotification(PVOID P, char a2)
{
  _FAST_MUTEX *v2; // rbx
  char v5; // r12
  struct _KTHREAD *CurrentThread; // rax
  PVOID *v8; // rsi
  PVOID *v9; // r15
  PVOID *v10; // r14
  PVOID *v11; // rdx
  PVOID **v12; // rax

  v2 = (_FAST_MUTEX *)*((_QWORD *)P + 8);
  v5 = 0;
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( BYTE3(NlsMbOemCodePageTag) )
  {
    ExAcquireFastMutex(&PnpDeferredRegistrationLock);
    v8 = (PVOID *)PnpDeferredRegistrationList;
    while ( v8 != &PnpDeferredRegistrationList )
    {
      v9 = v8 + 2;
      v10 = v8;
      if ( v8[2] == P )
      {
        v5 = 1;
        if ( v2 )
        {
          ExAcquireFastMutex(v2);
        }
        v11 = (PVOID *)*v8;
        v8 = v11;
        if ( v11[1] != v10 || (v12 = (PVOID **)v10[1], *v12 != v10) )
        {
          __fastfail(3u);
        }
        *v12 = v11;
        v11[1] = v12;
        PnpDereferenceNotify(*v9);
        if ( v2 )
        {
          KeReleaseGuardedMutex(v2);
        }
        ExFreePoolWithTag(v10, '7pnP');
      }
      else
      {
        v8 = (PVOID *)*v8;
      }
    }
    KeReleaseGuardedMutex(&PnpDeferredRegistrationLock);
  }
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)P + 9), 1u);
  }
  else if ( v2 )
  {
    ExAcquireFastMutex(v2);
  }
  if ( !*((_BYTE *)P + 58) || v5 )
  {
    *((_BYTE *)P + 58) = 1;
    if ( a2 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)P + 9));
      KeLeaveCriticalRegion();
      if ( v2 )
      {
        ExAcquireFastMutex(v2);
      }
    }
    PnpDereferenceNotify(P);
  }
  else if ( a2 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)P + 9));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  if ( v2 )
  {
    KeReleaseGuardedMutex(v2);
  }
  return 0LL;
}
