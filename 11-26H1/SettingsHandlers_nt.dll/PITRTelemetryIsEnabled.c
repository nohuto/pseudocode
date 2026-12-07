/*
 * XREFs of ?PITRTelemetryIsEnabled@@YAHXZ
 * Callers:
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z
 * Callees:
 *     <none>
 */

_BOOL8 PITRTelemetryIsEnabled(void)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( dword_1803B4E84 )
  {
    return (unsigned int)dword_180393BF8 > 4;
  }
  return result;
}
