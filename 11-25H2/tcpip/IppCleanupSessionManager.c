/*
 * XREFs of IppCleanupSessionManager @ 0x14017BC00
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x14008E200 (IppUninitializeSessionState.c)
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
