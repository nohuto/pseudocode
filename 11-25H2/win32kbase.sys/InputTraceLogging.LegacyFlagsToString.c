/*
 * XREFs of ?LegacyFlagsToString@InputTraceLogging@@CAPEBDG@Z
 * Callers:
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall InputTraceLogging::LegacyFlagsToString(__int16 a1)
{
  switch ( a1 )
  {
    case 0:
      return "External";
    case 1:
      return "Touchpad";
    case 2:
      return "TouchpadSibling";
    case 4:
      return "PenSibling";
    case 8:
      return "TouchSibling";
    case 16:
      return "ExternalPenSibling";
    case 32:
      return "Injected";
  }
  return "UNKNOWN";
}
