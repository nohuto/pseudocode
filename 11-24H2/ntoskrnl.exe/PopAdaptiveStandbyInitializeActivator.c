/*
 * XREFs of PopAdaptiveStandbyInitializeActivator
 * Callers:
 *     PopDelayedPdcRegistrationWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     Pdcv2ActivationClientRegister
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void PopAdaptiveStandbyInitializeActivator()
{
  const GUID *v0; // rax
  int v1; // ebx
  int v2; // [rsp+30h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-1h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp+Fh]
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+50h] [rbp+17h] BYREF
  __int64 v6; // [rsp+60h] [rbp+27h]
  int *v7; // [rsp+70h] [rbp+37h]
  __int64 v8; // [rsp+78h] [rbp+3Fh]

  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)word_14004FF3A,
      &ActivityId,
      v0,
      2u,
      &v5);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  if ( PopAdaptiveStandbyContext[0] )
  {
    v5.Ptr = 1LL;
    *(_QWORD *)&v5.Size = PopAdaptiveStandbyActivatorCallback;
    v6 = 0LL;
    v1 = Pdcv2ActivationClientRegister(124, (__int128 *)&v5, qword_140F08070);
    if ( v1 >= 0 )
    {
      v1 = 0;
    }
  }
  else
  {
    v1 = -1073741637;
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    v7 = &v2;
    v2 = v1;
    v8 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)&qword_14004FFA0,
      &ActivityId,
      OriginalId,
      3u,
      &v5);
  }
  IoClearActivityIdThread(OriginalId);
}
