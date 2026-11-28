/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x18003C644
 * Callers:
 *     DllUnload @ 0x180038900 (DllUnload.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x180037008 (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18003BFE0 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x18003C26C (DestroyAggregateSession.c)
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  REGHANDLE v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  REGHANDLE v9; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180031110 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_180031668, 0LL);
    for ( i = &qword_180031670; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( !*i )
        break;
      if ( *(int **)(v2 + 344) == &dword_1800310E8 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete((__int64)v0);
        if ( !qword_180031670 )
        {
          v3 = qword_1800313B8;
          qword_1800313B8 = 0LL;
          dword_180031398 = 0;
          EtwUnregister(v3);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&unk_180031668, 0LL);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v4, v5);
    v6 = RegHandle;
    RegHandle = 0LL;
    dword_1800310E8 = 0;
    EtwUnregister(v6);
    qword_180031110 = 0LL;
    DestroyAggregateSession(v0, v7, v8);
  }
  else
  {
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_1800310E8 = 0;
    EtwUnregister(v9);
  }
}
