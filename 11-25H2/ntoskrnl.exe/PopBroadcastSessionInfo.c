/*
 * XREFs of PopBroadcastSessionInfo
 * Callers:
 *     PopAdaptivePowerSettingCallback
 *     PopEvaluateInputSuppressionAction
 *     PopLidSwitchReliabilityUpdateCallback
 *     PopPowerInformationInternal
 *     PopPowerSourceChangeCallback
 *     PopSetAwayModeStatus
 *     PopWin32kPowerSettingCallback
 * Callees:
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PopBroadcastSessionInfo(int a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h]
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-10h]

  result = 0LL;
  v4 = 0LL;
  LODWORD(v7) = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( PsWin32CalloutsEstablished )
  {
    LODWORD(v5) = a1;
    DWORD2(v5) = a2;
    *(_QWORD *)&v6 = a3;
    BYTE4(v5) = 0;
    DWORD2(v6) = 0;
    v7 = 0LL;
    return PopInvokeWin32Callout(5, &v4, 2, 0LL);
  }
  return result;
}
