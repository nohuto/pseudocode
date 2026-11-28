/*
 * XREFs of IppStartSessionManager @ 0x14017C4F0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x14008F7B4 (IppInitializeSessionState.c)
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
