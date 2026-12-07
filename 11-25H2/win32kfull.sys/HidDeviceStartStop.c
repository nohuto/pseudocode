/*
 * XREFs of ?HidDeviceStartStop@@YAXXZ
 * Callers:
 *     _RegisterRawInputDevices
 *     FreeProcessHidTable
 * Callees:
 *     <none>
 */

void __fastcall HidDeviceStartStop(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(UserSessionState + 17896));
}
