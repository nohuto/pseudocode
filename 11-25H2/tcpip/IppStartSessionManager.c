/*
 * XREFs of IppStartSessionManager @ 0x14017C2E0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x14008FB74 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_14022FBC8 = 16711935;
  IppInitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  byte_14022F2AD |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_14022F148 = 16711935;
  _InterlockedIncrement(&IpModuleStatus);
  return 0LL;
}
