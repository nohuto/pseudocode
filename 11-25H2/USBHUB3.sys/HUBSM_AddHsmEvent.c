/*
 * XREFs of HUBSM_AddHsmEvent
 * Callers:
 *     HUBFDO_EvtDeviceAdd
 *     HUBFDO_EvtDevicePrepareHardware
 *     HUBFDO_EvtDeviceReleaseHardware
 *     HUBFDO_IoctlGetPortStatus
 * Callees:
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBSM_AddHsmEvent(__int64 a1, int a2)
{
  return HUBSM_AddEvent(a1 + 1280, a2);
}
