/*
 * XREFs of ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 */

__int64 __fastcall OnInteractiveControlDeviceAttached(struct RawInputManagerDeviceObject *a1)
{
  InteractiveControlManager *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = InteractiveControlManager::Instance((__int64)a1);
  return InteractiveControlManager::OnDeviceAttach(v2, a1, v3, v4);
}
