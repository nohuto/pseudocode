/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1400BACF8
 * Callers:
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     EfsRpcUnInit @ 0x14012E2E0 (EfsRpcUnInit.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x140131120 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1401313AC (DestroyAggregateSession.c)
 *     LookUpTableFlushComplete @ 0x14027625C (LookUpTableFlushComplete.c)
 */

NTSTATUS __fastcall TlgUnregisterAggregateProvider(__int64 a1)
{
  void *v2; // rsi
  __int64 *i; // rcx
  __int64 v4; // rax
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx
  REGHANDLE v8; // rcx

  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v2 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_140098C70, 0LL);
    for ( i = &qword_140098C78; ; i = (__int64 *)(v4 + 352) )
    {
      v4 = *i;
      if ( !*i )
        break;
      if ( *(_QWORD *)(v4 + 344) == a1 )
      {
        v2 = (void *)*i;
        *i = *(_QWORD *)(v4 + 352);
        LookUpTableFlushComplete(v2);
        if ( !qword_140098C78 )
        {
          v5 = qword_140096350;
          qword_140096350 = 0LL;
          dword_140096330 = 0;
          EtwUnregister(v5);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&unk_140098C70, 0LL);
    if ( v2 )
      CancelTimerCallbacksAndDeleteTimer(v2);
    v6 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v6);
    *(_QWORD *)(a1 + 40) = 0LL;
    return DestroyAggregateSession(v2);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    return EtwUnregister(v8);
  }
}
