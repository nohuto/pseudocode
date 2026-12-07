/*
 * XREFs of TelEvaluateActiveSettingAuthority
 * Callers:
 *     TelGetAllAllowedTelemetryTypes
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelGetWerTelemetryMode
 *     TelSetLocalTelemetrySetting
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelIsRestrictivePolicySet
 *     TelpEvaluateWithoutLicenseCheck
 *     TelpReadLocalSetting
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(int *a1, int *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // r8
  unsigned int v8; // eax
  int v9; // ecx
  signed __int32 v10; // ecx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int Data; // [rsp+70h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+48h] BYREF

  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1355LL, a3, (const char *)0x80070057LL);
    return 2147942487LL;
  }
  Data = 2;
  v13 = 1;
  v6 = TelpEvaluateWithoutLicenseCheck(&v13, &Data, a3);
  v8 = Data;
  if ( a2 )
  {
    *a2 = Data;
  }
  if ( v6 < 0 )
  {
    *a1 = 0;
  }
  else
  {
    v9 = v13;
    if ( v13 == 2 )
    {
      v9 = 1;
    }
    v13 = v9;
    *a1 = v9;
    if ( v8 > 1 || (unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInSettingsUx") )
    {
      goto LABEL_17;
    }
    ResultDataSize = 3;
    Data = 1;
    v6 = TelpReadLocalSetting(&Data, &ResultDataSize);
    if ( v6 >= 0 )
    {
      if ( Data )
      {
        v10 = ResultDataSize;
        v11 = v13;
        if ( ResultDataSize == 2 )
        {
          v10 = 1;
        }
        if ( v10 < v13 )
        {
          v11 = v10;
        }
        *a1 = v11;
      }
LABEL_17:
      if ( !*a1 )
      {
        Data = 0;
        ResultDataSize = 4;
        NtQueryLicenseValue(&stru_18000A030, 0LL, &Data, 4u, &ResultDataSize);
        if ( Data != 1 )
        {
          *a1 = 1;
        }
      }
      return (unsigned int)v6;
    }
  }
  wil::details::in1diag3::Return_Hr(retaddr, 1403LL, v7, (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
