/*
 * XREFs of ?PITRTelemetryIsEnabled@@YAHXZ @ 0x1802545A8
 * Callers:
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z @ 0x1802545C8 (-PITRTelemetryLogInterfaceCreation@@YAXJK@Z.c)
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z @ 0x180254650 (-PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 PITRTelemetryIsEnabled(void)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( dword_1803B4E84 )
    return (unsigned int)dword_180393BF8 > 4;
  return result;
}
