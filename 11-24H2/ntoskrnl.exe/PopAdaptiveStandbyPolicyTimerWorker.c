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
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)word_14004F7CA,
      &ActivityId,
      v0,
      2u,
      v3);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  PopOkayToQueueNextWorkItem((__int64)&unk_140F08020);
  if ( byte_140F07F90 )
  {
    byte_140F07F90 = 0;
    PopAdaptiveStandbyHandleBatteryUpdate((__int64)PopAdaptiveStandbyContext, 0LL);
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)byte_14004F811,
      &ActivityId,
      OriginalId,
      2u,
      v3);
  }
  IoClearActivityIdThread(OriginalId);
}
