/*
 * XREFs of WSAEnumNetworkEvents @ 0x180197CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAEnumNetworkEvents(SOCKET s, HANDLE hEventObject, LPWSANETWORKEVENTS lpNetworkEvents)
{
  *(_OWORD *)&lpNetworkEvents->lNetworkEvents = 0LL;
  *(_OWORD *)&lpNetworkEvents->iErrorCode[3] = 0LL;
  *(_OWORD *)&lpNetworkEvents->iErrorCode[6] = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
