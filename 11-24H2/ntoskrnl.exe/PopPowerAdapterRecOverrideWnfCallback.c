/*
 * XREFs of PopPowerAdapterRecOverrideWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopPowerAdapterRecOverrideWnfCallback(__int64 a1)
{
  int WnfStateData; // ebx
  char *v3; // rdx
  __int64 *v4; // rax
  char v6[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-19h] BYREF
  char *v10; // [rsp+70h] [rbp+7h]
  int v11; // [rsp+78h] [rbp+Fh]
  int v12; // [rsp+7Ch] [rbp+13h]
  __int64 *v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  __int64 *v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+9Ch] [rbp+33h]

  LODWORD(v7) = 1;
  if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    v6[0] = 0;
    WnfStateData = ExQueryWnfStateData(a1, v8, v6, (unsigned int *)&v7);
    if ( WnfStateData >= 0 )
    {
      _InterlockedAnd8(&PopPowerAdapterRecOverrideValue, 0xFCu);
      _InterlockedOr8(&PopPowerAdapterRecOverrideValue, v6[0] & 3);
      PopBatteryQueueWork(0x80u);
    }
    if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
    {
      v3 = &byte_14004CB57;
      v6[0] = PopPowerAdapterRecOverrideValue;
      v10 = v6;
      v13 = &v7;
      v4 = v8;
      LODWORD(v7) = WnfStateData;
      v8[0] = 0x1000000LL;
LABEL_12:
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v16 = v4;
      v11 = 1;
      v14 = 4;
      v17 = 8;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, (unsigned __int8 *)v3, 0LL, 0LL, 5u, &v9);
    }
  }
  else
  {
    WnfStateData = ExQueryWnfStateData(a1, v8, v6, (unsigned int *)&v7);
    if ( WnfStateData >= 0 )
    {
      PopPowerAdapterRecOverride = v6[0];
      PopBatteryQueueWork(0x80u);
    }
    if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
    {
      v3 = byte_14004CBC5;
      v6[0] = PopPowerAdapterRecOverride;
      v10 = v6;
      v13 = v8;
      v4 = &v7;
      LODWORD(v8[0]) = WnfStateData;
      v7 = 0x1000000LL;
      goto LABEL_12;
    }
  }
  return (unsigned int)WnfStateData;
}
