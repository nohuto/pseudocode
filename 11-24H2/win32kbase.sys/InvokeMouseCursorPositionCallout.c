/*
 * XREFs of InvokeMouseCursorPositionCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     IsInputThread
 *     IsKSTThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InvokeMouseCursorPositionCallout(int a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  void **v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  void **v21; // [rsp+28h] [rbp-91h] BYREF
  _QWORD v22[20]; // [rsp+30h] [rbp-89h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v21, "MouseCursorPosCallout", 0LL);
  if ( !IsInputThread(v9, v8, v10) && !IsKSTThread(v12, v11, v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2606);
  }
  memset(v22, 0, sizeof(v22));
  v22[0] = 0x300000000LL;
  v22[3] = a4;
  LODWORD(v22[2]) = a1;
  v22[1] = a2;
  LODWORD(v22[4]) = a3;
  UserSessionState = W32GetUserSessionState(v15, v14);
  InputExtensibilityCallout::CallUserModeLockFree(
    *(InputExtensibilityCallout **)(UserSessionState + 17432),
    (struct _CLIENT_DEVICE_NOTIFICATION *)v22,
    v17);
  v18 = v21;
  if ( v21 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v18[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v21, v19, v20);
  }
}
