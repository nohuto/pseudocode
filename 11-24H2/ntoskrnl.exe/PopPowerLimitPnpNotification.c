/*
 * XREFs of PopPowerLimitPnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePowerLimitInterface
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopDisablePowerLimitExtension
 *     PopEvaluatePowerLimitChange
 *     PopOrphanPowerLimitExtension
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerLimitPnpNotification(char *NotificationStructure, unsigned __int64 *Context)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  unsigned __int64 *v7; // rsi
  __int64 i; // rdi

  v3 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v3 )
  {
    PopDisablePowerLimitExtension((__int64)Context);
    return 0LL;
  }
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v4 )
  {
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v4 )
  {
    PopDisablePowerLimitExtension((__int64)Context);
LABEL_9:
    PopOrphanPowerLimitExtension(Context);
    return 0LL;
  }
  v6 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( !v6 )
  {
    v6 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( !v6 )
  {
    if ( (int)PopAcquirePowerLimitInterface((__int64)Context) < 0 )
    {
      goto LABEL_9;
    }
    PopAcquireRwLockExclusive(Context + 4);
    *((_BYTE *)Context + 48) = 1;
    PopDiagTracePowerLimitExtension((__int64)Context, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_EXTENSION_ADD);
    v7 = Context + 2;
    for ( i = Context[2]; (unsigned __int64 *)i != v7; i = *(_QWORD *)i )
    {
      if ( *(_BYTE *)(i + 16) != 1 )
      {
        *(_BYTE *)(i + 16) = 1;
        PopDiagTracePowerLimitRequest(i, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_REQUEST_ADD);
      }
    }
    if ( (unsigned __int64 *)*v7 != v7 )
    {
      PopEvaluatePowerLimitChange((__int64)Context);
    }
    PopReleaseRwLock((UNICODE_STRING *)Context + 2);
  }
  return 0LL;
}
