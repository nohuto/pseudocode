/*
 * XREFs of ?TryRecovery@DISPLAYSTATECHECKER@@QEAAXXZ
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 *     DpiTryLidStateRecovery
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall DISPLAYSTATECHECKER::TryRecovery(DISPLAYSTATECHECKER *this)
{
  unsigned __int8 v2; // [rsp+38h] [rbp+10h]

  if ( DISPLAYSTATECHECKER::NeedLidStateRecovery(this) )
  {
    DpiTryLidStateRecovery();
  }
  else
  {
    if ( (Feature_BlackScreenAutoRecoveryFramework__private_featureState & 0x10) == 0 )
    {
      v2 = Feature_BlackScreenAutoRecoveryFramework__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_BlackScreenAutoRecoveryFramework__private_descriptor,
        Feature_BlackScreenAutoRecoveryFramework__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v2,
        3,
        (__int64)&Feature_BlackScreenAutoRecoveryFramework__private_descriptor);
    }
    if ( *((_BYTE *)this + 14095) )
    {
      if ( (((unsigned __int8)*(_DWORD *)this - 1) & 0xFFFFFFF7) == 0 )
      {
        DxgkRequestDisplayRecoveryToBroker();
      }
    }
  }
}
