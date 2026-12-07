/*
 * XREFs of FindRimDevBackedDeviceInfo
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall FindRimDevBackedDeviceInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CBaseInput::FindDeviceInfo(*(_QWORD *)(UserSessionState + 17896), a1, v2);
}
