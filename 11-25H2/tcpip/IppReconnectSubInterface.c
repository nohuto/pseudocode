/*
 * XREFs of IppReconnectSubInterface @ 0x140099840
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D52BC (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x140098F10 (IppStartRouterDiscovery.c)
 *     IppValidateSettingsOnReconnect @ 0x14009991C (IppValidateSettingsOnReconnect.c)
 *     IppReconnectAddresses @ 0x140099A24 (IppReconnectAddresses.c)
 *     IppResetNeighborsUnderNSLock @ 0x140099BF0 (IppResetNeighborsUnderNSLock.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppReconnectSubInterface(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v4; // edx
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v2 + 80) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock(v2, a1, 0LL, 66LL);
  IppReconnectAddresses(v2);
  *(_OWORD *)(v2 + 920) = 0LL;
  if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
  {
    IppStartRouterDiscovery(v2);
    if ( (*(_BYTE *)(v2 + 392) & 2) == 0 )
      *(_BYTE *)(v2 + 393) |= 4u;
  }
  IppValidateSettingsOnReconnect(v2);
  v4 = 0;
  *(_DWORD *)(v2 + 564) = 0;
  if ( a2 && *(_DWORD *)(v2 + 40) == 1 )
    v4 = 1073746025;
  v6[0] = 1LL;
  v6[1] = v2 + 40;
  v7 = 4;
  v8 = 16;
  return IppNotifyInterfaceChange(v2, v4, 0, (unsigned int)v6, 10);
}
