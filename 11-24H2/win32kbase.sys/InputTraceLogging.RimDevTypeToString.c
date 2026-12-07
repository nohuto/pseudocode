/*
 * XREFs of ?RimDevTypeToString@InputTraceLogging@@CAPEBDK@Z
 * Callers:
 *     ?ProcessDeviceBuffer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     ?StartDeviceRead@RIM@InputTraceLogging@@SAXPEBURIMDEV@@J@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::RimDevTypeToString(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( !a1 )
  {
    return "Mouse";
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return "Keyboard";
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return "Hid";
  }
  if ( v3 == 1 )
  {
    return "Config";
  }
  return "UNKNOWN";
}
