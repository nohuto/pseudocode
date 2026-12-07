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
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  signed __int32 v10; // ecx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v14; // [rsp+60h] [rbp+30h] BYREF
  int Data; // [rsp+70h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+48h] BYREF

  if ( !a1 )
  {
    v5 = -2147024809;
    v6 = 1355LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(retaddr, v6, a3, (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Data = 2;
  v14 = 1;
  v7 = TelpEvaluateWithoutLicenseCheck(&v14, &Data, a3);
  v8 = Data;
  v5 = v7;
  if ( a2 )
  {
    *a2 = Data;
  }
  if ( v7 < 0 )
  {
    *a1 = 0;
    goto LABEL_22;
  }
  v9 = v14;
  if ( v14 == 2 )
  {
    v9 = 1;
    v14 = 1;
  }
  *a1 = v9;
  if ( v8 <= 1 && !(unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInSettingsUx") )
  {
    ResultDataSize = 3;
    Data = 1;
    v5 = TelpReadLocalSetting(&Data, &ResultDataSize);
    if ( v5 < 0 )
    {
LABEL_22:
      v6 = 1403LL;
      goto LABEL_23;
    }
    if ( Data )
    {
      v10 = ResultDataSize;
      if ( ResultDataSize == 2 )
      {
        v10 = 1;
      }
      v11 = v14;
      if ( v10 < v14 )
      {
        v11 = v10;
      }
      *a1 = v11;
    }
  }
  if ( v5 < 0 )
  {
    goto LABEL_22;
  }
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
  return (unsigned int)v5;
}
