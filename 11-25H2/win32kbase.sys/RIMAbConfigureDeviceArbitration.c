/*
 * XREFs of RIMAbConfigureDeviceArbitration
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RIMAbConfigureDeviceArbitration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8

  v5 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 324);
  if ( v5 < 4 )
  {
    *(_DWORD *)(W32GetUserSessionState(v4, v3, v6) + 236) = v5;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v6) + 236) >= 4u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1002);
  }
}
