/*
 * XREFs of PpDevCfgProcessDevice
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiConfigureDevice
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     PiDevCfgProcessDevice
 */

__int64 __fastcall PpDevCfgProcessDevice(__int64 a1, char *a2, char a3)
{
  if ( PiDevCfgMode )
  {
    return PiDevCfgProcessDevice(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
