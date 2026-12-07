/*
 * XREFs of PopDiagTraceGracefulShutdown
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     PopCurrentPowerState
 *     PopDiagTraceEventNoPayload
 *     SshSessionManagerTraceSystemStop
 */

__int64 PopDiagTraceGracefulShutdown()
{
  char v0; // r9
  char v1; // al
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_GRACEFULSHUTDOWN_START);
  PopCurrentPowerState(&v3);
  v0 = 0;
  if ( PopConsoleExternalDisplayConnected )
  {
    v0 = 1;
    v1 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else if ( PopUsb4DisplayPresent )
  {
    v0 = 1;
    v1 = 2;
  }
  else
  {
    v1 = 0;
  }
  return SshSessionManagerTraceSystemStop(SHIDWORD(v3), SDWORD2(v3), PopLidOpened != 0, v0, v1);
}
