/*
 * XREFs of IppCleanupSessionManager @ 0x14017BE10
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x14008DE40 (IppUninitializeSessionState.c)
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
