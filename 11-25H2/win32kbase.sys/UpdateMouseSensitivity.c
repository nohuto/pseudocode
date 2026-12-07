/*
 * XREFs of UpdateMouseSensitivity
 * Callers:
 *     UnpackMouseSettings
 * Callees:
 *     ?UpdateMouseSensitivity@MOUSE_SENSITIVITY_INFO@CMouseAcceleration@@QEAAXI@Z
 *     BroadcastSettingsUpdateToAllContainers
 */

void __fastcall UpdateMouseSensitivity(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v2 = a1;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17392);
  if ( v2 - 1 > 0x13 )
  {
    v2 = *(_DWORD *)(v3 + 96);
  }
  CMouseAcceleration::MOUSE_SENSITIVITY_INFO::UpdateMouseSensitivity(
    (CMouseAcceleration::MOUSE_SENSITIVITY_INFO *)(v3 + 104),
    v2);
  BroadcastSettingsUpdateToAllContainers(v5, v4, v6);
}
