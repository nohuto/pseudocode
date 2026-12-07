/*
 * XREFs of CKeyboardSensor_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKeyboardSensor_CreateInstance(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 UserSessionState; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx

  v4 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 13944) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 375);
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  *(_QWORD *)(UserSessionState + 13944) = 0LL;
  v6 = Win32AllocPoolZInitImpl(256LL, 0x540uLL, 1128819056LL);
  v7 = v6;
  if ( v6 )
  {
    CBaseInput::CBaseInput(v6, 2, 1, 1);
    *(_QWORD *)(v7 + 1328) = 0LL;
    *(_QWORD *)v7 = &CKeyboardSensor::`vftable';
    *(_DWORD *)(v7 + 1336) = 0;
    *(_QWORD *)(UserSessionState + 13944) = v7;
    return *(_QWORD *)(W32GetUserSessionState(v9, v8) + 13944);
  }
  return v4;
}
