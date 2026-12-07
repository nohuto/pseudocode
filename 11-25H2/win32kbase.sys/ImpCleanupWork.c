/*
 * XREFs of ImpCleanupWork
 * Callers:
 *     ImSessionStart
 *     ImSessionStop
 * Callees:
 *     ImpAcquireLock
 *     ImpCleanupLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpCleanupWork()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v3; // r8
  PERESOURCE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD **v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  v4 = (PERESOURCE *)(InputMonitorSessionState + 72);
  ImpAcquireLock(InputMonitorSessionState + 72);
  v7 = (_QWORD **)(InputMonitorSessionState + 56);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      break;
    }
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    *v7 = v9;
    v9[1] = v7;
    ExFreePoolWithTag(v8, 0);
  }
  ImpReleaseLock((__int64)v4, v5, v6);
  return ImpCleanupLock(v4, v10, v11);
}
