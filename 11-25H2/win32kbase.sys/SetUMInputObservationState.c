/*
 * XREFs of SetUMInputObservationState
 * Callers:
 *     NtMITSetInputObservationState
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetUMInputObservationState(__int64 a1, __int64 a2, __int64 a3)
{
  __int32 v3; // edi
  int v4; // esi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 MouseProcessor; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2249);
  }
  if ( v5 != 1 || v4 != 4 )
  {
    return 3221225506LL;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v7, v6);
  if ( !IsInputThread(v11, v10, v12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 72);
  }
  _InterlockedExchange((volatile __int32 *)(MouseProcessor + 8), v3);
  return 0LL;
}
