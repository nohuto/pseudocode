/*
 * XREFs of IoControl
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     NlsKbdSendIMENotification
 *     UpdateToggleKeyAndLights
 *     UserPowerInfoCallout
 * Callees:
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 */

void __fastcall IoControl(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CKeyboardSensor::KeyboardIoControl(*(_QWORD *)(UserSessionState + 3184), v3, v5);
}
