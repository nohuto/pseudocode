/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x18003E804
 * Callers:
 *     DllMain @ 0x18003E6C0 (DllMain.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x18003DBEC (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18003E198 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void TlgUnregisterAggregateProvider()
{
  void *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_18075B380 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    AcquireSRWLockExclusive(&stru_180764848);
    for ( i = &qword_180764850; ; i = (__int64 *)(v2 + 336) )
    {
      v2 = *i;
      if ( !*i )
        break;
      if ( *(int **)(v2 + 328) == &dword_18075B358 )
      {
        v0 = (void *)*i;
        *i = *(_QWORD *)(v2 + 336);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_180764850 )
        {
          v3 = qword_18075BA20;
          qword_18075BA20 = 0LL;
          dword_18075BA00 = 0;
          EventUnregister(v3);
        }
        break;
      }
    }
    ReleaseSRWLockExclusive(&stru_180764848);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    v4 = RegHandle;
    RegHandle = 0LL;
    dword_18075B358 = 0;
    EventUnregister(v4);
    qword_18075B380 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = RegHandle;
    RegHandle = 0LL;
    dword_18075B358 = 0;
    EventUnregister(v5);
  }
}
