/*
 * XREFs of PopLidSwitchReliabilityUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PopBroadcastSessionInfo
 *     PopPowerButtonLidReliabilityUpdated
 */

__int64 __fastcall PopLidSwitchReliabilityUpdateCallback(_QWORD *a1, int *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // r9
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v8 = 0uLL;
  v5 = *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 == *a1 )
  {
    v5 = *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4 - a1[1];
  }
  if ( !v5 && a3 == 4 && a2 )
  {
    v6 = *(_OWORD *)a1;
    v9 = *a2;
    v8 = v6;
    PopBroadcastSessionInfo(0, 20, (__int64)&v8);
    PopPowerButtonLidReliabilityUpdated(*a2 != 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
