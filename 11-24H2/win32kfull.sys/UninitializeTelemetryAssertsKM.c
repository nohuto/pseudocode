/*
 * XREFs of UninitializeTelemetryAssertsKM
 * Callers:
 *     UninitializeWin32kFullTelemetryAsserts
 * Callees:
 *     TakeTelemetryAssertsLock
 *     UninitializeTelemetryAssertsLocks
 */

NTSTATUS UninitializeTelemetryAssertsKM()
{
  NTSTATUS result; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  result = _InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( result )
  {
    _InterlockedDecrement(&g_AssertsOperational);
    if ( !(unsigned int)TakeTelemetryAssertsLock() )
    {
      while ( 1 )
      {
        v1 = g_MicrosoftTelemetryAssertsTriggeredList;
        if ( (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList == &g_MicrosoftTelemetryAssertsTriggeredList )
        {
          break;
        }
        if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList
          || (v2 = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList,
              *(_QWORD *)(*(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList + 8LL) != g_MicrosoftTelemetryAssertsTriggeredList) )
        {
          __fastfail(3u);
        }
        g_MicrosoftTelemetryAssertsTriggeredList = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList;
        *(_QWORD *)(v2 + 8) = &g_MicrosoftTelemetryAssertsTriggeredList;
        ExFreePoolWithTag((PVOID)(v1 - 32), 'trsA');
      }
      ExReleaseFastMutex(g_AssertFastMutex);
    }
    UninitializeTelemetryAssertsLocks();
    if ( g_ModuleName )
    {
      ExFreePoolWithTag(g_ModuleName, 'trsA');
      g_ModuleName = 0LL;
    }
    v3 = qword_1403F7060;
    qword_1403F7060 = 0LL;
    dword_1403F7040 = 0;
    EtwUnregister(v3);
    v4 = qword_1403F7028;
    qword_1403F7028 = 0LL;
    dword_1403F7008 = 0;
    EtwUnregister(v4);
    v5 = qword_1403F7098;
    qword_1403F7098 = 0LL;
    dword_1403F7078 = 0;
    return EtwUnregister(v5);
  }
  return result;
}
