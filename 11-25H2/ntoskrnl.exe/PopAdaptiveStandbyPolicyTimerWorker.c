/*
 * XREFs of PopAdaptiveStandbyPolicyTimerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

void PopAdaptiveStandbyPolicyTimerWorker()
{
  const GUID *v0; // rax
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF
  LPCGUID OriginalId; // [rsp+40h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR v3[2]; // [rsp+48h] [rbp-30h] BYREF

  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E08348 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E08348,
      (unsigned __int8 *)&byte_14004FC77,
      &ActivityId,
      v0,
      2u,
      v3);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  PopOkayToQueueNextWorkItem((__int64)&unk_140F08040);
  if ( byte_140F07FB0 )
  {
    byte_140F07FB0 = 0;
    PopAdaptiveStandbyHandleBatteryUpdate((__int64)&PopAdaptiveStandbyContext, 0LL);
  }
  PopReleaseRwLock(&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E08348 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E08348,
      (unsigned __int8 *)byte_14004FC55,
      &ActivityId,
      OriginalId,
      2u,
      v3);
  }
  IoClearActivityIdThread(OriginalId);
}
