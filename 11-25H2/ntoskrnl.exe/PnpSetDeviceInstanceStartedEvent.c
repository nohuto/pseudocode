/*
 * XREFs of PnpSetDeviceInstanceStartedEvent
 * Callers:
 *     PipProcessStartPhase3
 * Callees:
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 */

__int64 __fastcall PnpSetDeviceInstanceStartedEvent(__int64 a1)
{
  return PnpSetDeviceInstanceStartedEventFromDeviceInstance((unsigned __int16 *)(a1 + 40));
}
