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

void __fastcall IoControl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  CKeyboardSensor::KeyboardIoControl(*(_QWORD *)(UserSessionState + 3184), v2);
}
