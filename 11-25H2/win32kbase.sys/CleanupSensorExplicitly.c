/*
 * XREFs of CleanupSensorExplicitly
 * Callers:
 *     DeactivateKSTInputProcessingHelper
 *     UninitializeInputSensorsOnSharedThread
 * Callees:
 *     ?UninitializeSensor@CBaseInput@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupSensorExplicitly(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rdi
  __int64 v4; // rbx

  v2 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 6 * v2;
  if ( !*(_QWORD *)(UserSessionState + 8 * v4 + 3136) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1035);
  }
  CBaseInput::UninitializeSensor(*(CBaseInput **)(UserSessionState + 8 * v4 + 3136));
}
