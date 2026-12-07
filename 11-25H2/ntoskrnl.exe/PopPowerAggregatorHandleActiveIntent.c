/*
 * XREFs of PopPowerAggregatorHandleActiveIntent
 * Callers:
 *     <none>
 * Callees:
 *     Feature_AggressiveInputSuppression__private_IsEnabledPreCheck
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopDiagTraceMonitorOnWithLidClosed
 *     PopIsInputSuppressionEngaged
 *     SSHSupportIsPlatformAoAc
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAggregatorHandleActiveIntent(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rdx

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  if ( !v2 )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 48);
    return v3;
  }
  v6 = v2 - 1;
  if ( !v6 )
  {
    if ( (!(unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline()
       || PopDeviceFamily != 46
       || *(_DWORD *)(a2 + 8) == 2)
      && (!SSHSupportIsPlatformAoAc() || !*(_BYTE *)(a1 + 41)) )
    {
      if ( !PopIsInputSuppressionEngaged(*(_DWORD *)(a2 + 8)) )
      {
        goto LABEL_14;
      }
      Feature_AggressiveInputSuppression__private_IsEnabledPreCheck();
      LOBYTE(v8) = 1;
      PopDiagTraceMonitorOnWithLidClosed(*(unsigned int *)(a2 + 8), v8);
    }
    return (unsigned int)-1073741823;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
LABEL_15:
    *(_DWORD *)a2 = 0;
    return v3;
  }
  if ( v7 == 2 )
  {
LABEL_14:
    PopDiagTraceMonitorOnWithLidClosed(*(unsigned int *)(a2 + 8), 0LL);
    ZwUpdateWnfStateData(&WNF_PO_MODERN_STANDBY_EXIT_INITIATED, (const void *)(a2 + 16), 8u, 0LL, 0LL, 0, 0);
    goto LABEL_15;
  }
  return (unsigned int)-1073700861;
}
