/*
 * XREFs of PopAdaptiveStandbyActionWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoGetActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

void PopAdaptiveStandbyActionWorker()
{
  const GUID *v0; // rax
  int v1; // ebx
  const GUID *ActivityIdThread; // rax
  int v3; // [rsp+30h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-1h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp+Fh]
  struct _EVENT_DATA_DESCRIPTOR v6[2]; // [rsp+50h] [rbp+17h] BYREF
  int *v7; // [rsp+70h] [rbp+37h]
  int v8; // [rsp+78h] [rbp+3Fh]
  int v9; // [rsp+7Ch] [rbp+43h]

  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)byte_140050018,
      &ActivityId,
      v0,
      2u,
      v6);
  }
  while ( 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
    v1 = dword_140F0806C;
    if ( (unsigned int)dword_140E082E8 > 5 )
    {
      v9 = 0;
      v7 = &v3;
      v3 = dword_140F0806C;
      v8 = 4;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)&dword_14004FFDC,
        ActivityIdThread,
        0LL,
        3u,
        v6);
    }
    if ( !v1 )
    {
      break;
    }
    dword_140F0806C = 0;
    PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
    PopAcquirePolicyLock();
    PopPowerAggregatorTriggerAdaptiveAction(v1);
    PopReleasePolicyLock();
  }
  byte_140F08068 = 0;
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)&dword_14005008C,
      &ActivityId,
      OriginalId,
      2u,
      v6);
  }
  IoClearActivityIdThread(OriginalId);
}
