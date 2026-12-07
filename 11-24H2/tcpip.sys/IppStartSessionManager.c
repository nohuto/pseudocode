/*
 * XREFs of IppStartSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_14022FBE8 = 16711935;
  IppInitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  byte_14022F38D |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_14022F228 = 16711935;
  _InterlockedIncrement(&IpModuleStatus);
  return 0LL;
}
