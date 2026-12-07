/*
 * XREFs of ?ndisGetTimeInterval@@YA_KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisPublishSleepStudyNicAutoPowerSaverStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_KPEBU_GUID@@@Z
 * Callees:
 *     <none>
 */

LONGLONG __fastcall ndisGetTimeInterval(union _LARGE_INTEGER *a1)
{
  return (*(_QWORD *)&SharedUserData.SystemTime.LowPart - a1->QuadPart) / 10000;
}
