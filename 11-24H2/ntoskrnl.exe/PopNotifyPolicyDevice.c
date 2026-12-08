/*
 * XREFs of PopNotifyPolicyDevice
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopConnectToPolicyDevice
 *     PopEnableHiberFile
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 */

__int64 __fastcall PopNotifyPolicyDevice(char *NotificationStructure, PVOID Context)
{
  int v2; // edi
  __int64 v3; // rax
  bool v5; // al
  char v6; // bl

  v2 = (int)Context;
  v3 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
  }
  v5 = v3 == 0;
  if ( (_DWORD)Context == 8 )
  {
    PopPolicyDeviceHandleWakeAlarmNotification((__int64)NotificationStructure);
  }
  else if ( (_DWORD)Context == 3 )
  {
    PopAcquireTransitionLock(4);
    PopAcquirePolicyLock();
    v6 = PopHiberEnabled;
    PopEnableHiberFile(0);
    if ( v6 )
    {
      PopEnableHiberFile(1);
    }
    PopReleasePolicyLock();
    PopReleaseTransitionLock(4);
  }
  else if ( !v5 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPolicyDeviceLock);
    PopConnectToPolicyDevice(v2, *((const UNICODE_STRING **)NotificationStructure + 5));
    PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
  }
  return 0LL;
}
