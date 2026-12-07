/*
 * XREFs of ?DecCloakWindows@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?DecVisWindows@@YAXPEAUtagWND@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DecCloakWindows(struct tagPROCESSINFO *a1)
{
  if ( !*((_DWORD *)a1 + 255) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 35);
  }
  --*((_DWORD *)a1 + 255);
}
