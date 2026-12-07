/*
 * XREFs of ?NeedLidStateRecovery@DISPLAYDIAGNOSTICADAPTERDATA@@QEAA_NXZ
 * Callers:
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool __fastcall DISPLAYDIAGNOSTICADAPTERDATA::NeedLidStateRecovery(DISPLAYDIAGNOSTICADAPTERDATA *this)
{
  unsigned int v2; // r8d
  unsigned int i; // edx
  __int64 v4; // rax
  unsigned __int8 v6; // [rsp+30h] [rbp+8h]

  if ( (Feature_UnreliableLidRecovery__private_featureState & 0x10) == 0 )
  {
    v6 = Feature_UnreliableLidRecovery__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_UnreliableLidRecovery__private_descriptor,
      Feature_UnreliableLidRecovery__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v6,
      3,
      (__int64)&Feature_UnreliableLidRecovery__private_descriptor);
  }
  if ( !*((_BYTE *)this + 3504) || *((_BYTE *)this + 3506) )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 489);
  for ( i = 0; i < v2; ++i )
  {
    if ( i >= 4 )
    {
      v4 = 8LL;
    }
    else
    {
      v4 = (__int64)this + 248 * i + 972;
    }
    if ( *(_DWORD *)v4 > 1u )
    {
      return 1;
    }
  }
  return v2 == 1 && *((_BYTE *)this + 970) && *((_BYTE *)this + 971) != 0;
}
