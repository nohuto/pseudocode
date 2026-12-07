/*
 * XREFs of IppCleanupSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState
 */

void IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
