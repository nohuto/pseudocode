/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x18005E3A4
 * Callers:
 *     DllMain @ 0x18005E260 (DllMain.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x18005D78C (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18005DD38 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void TlgUnregisterAggregateProvider()
{
  void *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180740380 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    AcquireSRWLockExclusive(&stru_180749488);
    for ( i = &qword_180749490; ; i = (__int64 *)(v2 + 336) )
    {
      v2 = *i;
      if ( !*i )
        break;
      if ( *(int **)(v2 + 328) == &dword_180740358 )
      {
        v0 = (void *)*i;
        *i = *(_QWORD *)(v2 + 336);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_180749490 )
        {
          v3 = qword_180740A20;
          qword_180740A20 = 0LL;
          dword_180740A00 = 0;
          EventUnregister(v3);
        }
        break;
      }
    }
    ReleaseSRWLockExclusive(&stru_180749488);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    v4 = RegHandle;
    RegHandle = 0LL;
    dword_180740358 = 0;
    EventUnregister(v4);
    qword_180740380 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = RegHandle;
    RegHandle = 0LL;
    dword_180740358 = 0;
    EventUnregister(v5);
  }
}
