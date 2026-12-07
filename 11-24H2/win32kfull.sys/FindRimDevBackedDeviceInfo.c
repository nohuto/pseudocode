/*
 * XREFs of FindRimDevBackedDeviceInfo
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall FindRimDevBackedDeviceInfo(__int64 a1, unsigned int a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1);
  return CBaseInput::FindDeviceInfo(*(_QWORD *)(UserSessionState + 17896), a1, a2);
}
