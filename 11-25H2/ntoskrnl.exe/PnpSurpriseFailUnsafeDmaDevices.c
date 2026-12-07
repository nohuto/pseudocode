/*
 * XREFs of PnpSurpriseFailUnsafeDmaDevices
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiCslIsConsoleLocked
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PipDmgEnforceEnumerationPolicy
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PnpSynchronizeDeviceEventQueue
 */

void PnpSurpriseFailUnsafeDmaDevices()
{
  NTSTATUS v0; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int v2; // ebx
  char v3; // di
  _QWORD *i; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  NTSTATUS v8; // ebx

  if ( PipDmaGuardPolicy == 2 && PiCslIsConsoleLocked() )
  {
    v0 = PnpPowerStateTransitionWatchdogPushRecord();
    CurrentThread = KeGetCurrentThread();
    v2 = v0;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
    ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
    if ( v2 >= 0 )
    {
      PnpPowerStateTransitionWatchdogPopRecord();
    }
    v3 = 0;
    if ( IopRootDeviceNode )
    {
      for ( i = (_QWORD *)*((_QWORD *)IopRootDeviceNode + 1); ; i = v6 )
      {
LABEL_8:
        if ( !i )
        {
          break;
        }
        v5 = i[90];
        if ( v5 && (*(_BYTE *)(v5 + 16) & 2) != 0 && !PiIommuIsDeviceSafeWhileConsoleLocked(v5) )
        {
          PipDmgEnforceEnumerationPolicy((ULONG_PTR)i);
          v3 = 1;
        }
        else
        {
          v6 = (_QWORD *)i[1];
          if ( v6 )
          {
            continue;
          }
        }
        v6 = (_QWORD *)*i;
        if ( !*i )
        {
          while ( i != IopRootDeviceNode )
          {
            i = (_QWORD *)i[2];
            v7 = (_QWORD *)*i;
            if ( *i )
            {
              i = (_QWORD *)*i;
              if ( v7 != IopRootDeviceNode )
              {
                goto LABEL_8;
              }
              goto LABEL_17;
            }
          }
          break;
        }
      }
    }
LABEL_17:
    ExReleaseResourceLite(&IopDeviceTreeLock);
    ExReleaseResourceLite(&PiEngineLock);
    KeLeaveCriticalRegion();
    if ( v3 )
    {
      v8 = PnpPowerStateTransitionWatchdogPushRecord();
      PnpSynchronizeDeviceEventQueue();
      if ( v8 >= 0 )
      {
        PnpPowerStateTransitionWatchdogPopRecord();
      }
    }
  }
}
