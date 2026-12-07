/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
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

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_140082070 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    for ( i = &qword_140082AE8; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v2 + 344) == &dword_140082048 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_140082AE8 )
        {
          v3 = RegHandle;
          RegHandle = 0LL;
          dword_140082080 = 0;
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
    v4 = qword_140082068;
    qword_140082068 = 0LL;
    dword_140082048 = 0;
    EtwUnregister(v4);
    qword_140082070 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = qword_140082068;
    qword_140082068 = 0LL;
    dword_140082048 = 0;
    EtwUnregister(v5);
  }
}
