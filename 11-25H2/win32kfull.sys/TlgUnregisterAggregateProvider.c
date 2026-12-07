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

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1403BFC18 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    for ( i = &qword_1403C0690; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v2 + 344) == &dword_1403BFBF0 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_1403C0690 )
        {
          v3 = qword_1403BFD98;
          qword_1403BFD98 = 0LL;
          dword_1403BFD78 = 0;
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
    v4 = qword_1403BFC10;
    qword_1403BFC10 = 0LL;
    dword_1403BFBF0 = 0;
    EtwUnregister(v4);
    qword_1403BFC18 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = qword_1403BFC10;
    qword_1403BFC10 = 0LL;
    dword_1403BFBF0 = 0;
    EtwUnregister(v5);
  }
}
