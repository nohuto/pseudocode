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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // r8
  void **v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  void **v20; // [rsp+28h] [rbp-91h] BYREF
  _QWORD v21[20]; // [rsp+30h] [rbp-89h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v20, "MouseCursorPosCallout", 0LL);
  if ( !IsInputThread(v9, v8, v10) && !IsKSTThread(v12, v11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2607);
  }
  memset(v21, 0, sizeof(v21));
  v21[0] = 0x300000000LL;
  v21[3] = a4;
  LODWORD(v21[2]) = a1;
  v21[1] = a2;
  LODWORD(v21[4]) = a3;
  UserSessionState = W32GetUserSessionState(v14, v13);
  InputExtensibilityCallout::CallUserModeLockFree(
    *(InputExtensibilityCallout **)(UserSessionState + 17432),
    (struct _CLIENT_DEVICE_NOTIFICATION *)v21,
    v16);
  v17 = v20;
  if ( v20 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v17[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v20, v18, v19);
  }
}
