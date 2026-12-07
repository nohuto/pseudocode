/*
 * XREFs of GetCursorUpdateHandle
 * Callers:
 *     NtMITGetCursorUpdateHandle
 * Callees:
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetCursorUpdateHandle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  CMouseSensor *v9; // rcx

  v3 = -1LL;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1045);
  }
  v6 = W32GetUserSessionState(v5, v4) + 3112;
  if ( v6 )
  {
    v9 = *(CMouseSensor **)(v6 + 24);
    if ( v9 )
    {
      return CMouseSensor::GetCursorUpdateHandle(v9, v7, v8);
    }
  }
  return v3;
}
