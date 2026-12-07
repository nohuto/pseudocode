/*
 * XREFs of ACPIRegisterForDeviceNotificationsByDeviceExtension
 * Callers:
 *     ACPIBuildProcessDevicePhaseSta
 *     ACPIRegisterForDeviceNotifications2
 * Callees:
 *     ACPIRegisterForDeviceNotificationsByPowerInfo
 */

__int64 __fastcall ACPIRegisterForDeviceNotificationsByDeviceExtension(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rcx

  if ( a1 && (v3 = (_QWORD *)(a1 + 376)) != 0LL )
  {
    return ACPIRegisterForDeviceNotificationsByPowerInfo(v3, a2, a3);
  }
  else
  {
    return 3221225486LL;
  }
}
