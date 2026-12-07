/*
 * XREFs of TcpipPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline
 *     IpPowerSourceChangeHandler
 *     TcpRepartitionState
 */

__int64 __fastcall TcpipPowerSettingCallback(GUID *SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  if ( (SettingGuid == &GUID_ACDC_POWER_SOURCE
     || *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1
     && *(_QWORD *)SettingGuid->Data4 == *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4)
    && ValueLength >= 4 )
  {
    v4 = *Value;
    if ( *Value != TcpipPowerSource )
    {
      TcpipPowerSource = *Value;
      if ( !(unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline() )
      {
        v6 = 1;
        v7 = v4;
        TcpRepartitionState(&v6);
      }
      IpPowerSourceChangeHandler(v4);
    }
  }
  return 0LL;
}
