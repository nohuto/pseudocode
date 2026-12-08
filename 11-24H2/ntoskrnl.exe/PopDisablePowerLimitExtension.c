/*
 * XREFs of PopDisablePowerLimitExtension
 * Callers:
 *     PopPowerLimitPnpNotification
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerLimitExtension
 *     PopEvaluatePowerLimitChange
 *     PopReleaseRwLock
 */

__int64 __fastcall PopDisablePowerLimitExtension(__int64 a1)
{
  UNICODE_STRING *v1; // rsi
  __int64 v4; // rbx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = (UNICODE_STRING *)(a1 + 32);
  memset(&Event, 0, sizeof(Event));
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
  if ( !*(_BYTE *)(a1 + 48) )
  {
    return PopReleaseRwLock(v1);
  }
  *(_BYTE *)(a1 + 48) = 0;
  PopDiagTracePowerLimitExtension(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_EXTENSION_REMOVE);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_QWORD *)(a1 + 192) = &Event;
  PopEvaluatePowerLimitChange(a1);
  PopReleaseRwLock(v1);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  PopAcquireRwLockExclusive((unsigned __int64 *)&v1->Length);
  *(_QWORD *)(a1 + 192) = 0LL;
  v4 = *(_QWORD *)(a1 + 120);
  PopReleaseRwLock(v1);
  return guard_dispatch_icall_no_overrides(v4);
}
