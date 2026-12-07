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

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_14006C2A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    v1 = qword_14006FCC0;
    v2 = &qword_14006FCC0;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_14006C280 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete((const __m128i *)v1);
        if ( !qword_14006FCC0 )
        {
          v4 = qword_14006F870;
          qword_14006F870 = 0LL;
          dword_14006F850 = 0;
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
    v5 = qword_14006C2A0;
    qword_14006C2A0 = 0LL;
    dword_14006C280 = 0;
    EtwUnregister(v5);
    qword_14006C2A8 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v6 = qword_14006C2A0;
    qword_14006C2A0 = 0LL;
    dword_14006C280 = 0;
    EtwUnregister(v6);
  }
}
