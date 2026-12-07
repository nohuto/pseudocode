/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     DisableUserkTraceLogging
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1403BEC50 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    for ( i = &qword_1403BF688; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v2 + 344) == &dword_1403BEC28 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_1403BF688 )
        {
          v3 = qword_1403BED98;
          qword_1403BED98 = 0LL;
          dword_1403BED78 = 0;
          EtwUnregister(v3);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v0 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    }
    v4 = qword_1403BEC48;
    qword_1403BEC48 = 0LL;
    dword_1403BEC28 = 0;
    EtwUnregister(v4);
    qword_1403BEC50 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = qword_1403BEC48;
    qword_1403BEC48 = 0LL;
    dword_1403BEC28 = 0;
    EtwUnregister(v5);
  }
}
