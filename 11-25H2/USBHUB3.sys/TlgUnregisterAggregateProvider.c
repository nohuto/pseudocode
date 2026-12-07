/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     DriverCleanup
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  __int64 *v2; // rdx
  __int64 *v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_14006D220 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v1 = qword_140070D90;
    v2 = &qword_140070D90;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_14006D1F8 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( !qword_140070D90 )
        {
          v4 = qword_140070860;
          qword_140070860 = 0LL;
          dword_140070840 = 0;
          EtwUnregister(v4);
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v0 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    }
    v5 = qword_14006D218;
    qword_14006D218 = 0LL;
    dword_14006D1F8 = 0;
    EtwUnregister(v5);
    qword_14006D220 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v6 = qword_14006D218;
    qword_14006D218 = 0LL;
    dword_14006D1F8 = 0;
    EtwUnregister(v6);
  }
}
