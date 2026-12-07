/*
 * XREFs of ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CLastWokenThread::OnDestroyed(PULONG_PTR PushLock, const struct tagTHREADINFO *a2)
{
  __int64 v4; // rdx
  __int64 *v5; // r9
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 95);
  }
  W32AcquirePushLockExclusiveEx(PushLock, 0);
  v5 = (__int64 *)PushLock[1];
  if ( a2 == (const struct tagTHREADINFO *)v5 )
  {
    *((_BYTE *)PushLock + 16) = 0;
    v6 = *(_QWORD *)(*((_QWORD *)a2 + 58) + 336LL);
    if ( !v6 )
    {
      if ( *((_BYTE *)PushLock + 17) )
      {
        ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(v5[58], 0LL, 16LL);
        *((_BYTE *)PushLock + 17) = 0;
        PushLock[3] = 0LL;
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v6, v4) + 20080) )
      {
        PushLock[1] = 0LL;
        goto LABEL_11;
      }
      v6 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20080);
    }
    PushLock[1] = v6;
  }
LABEL_11:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)PushLock, 0);
}
