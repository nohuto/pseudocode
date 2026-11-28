/*
 * XREFs of ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E2D3C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013515C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1802110E0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x18001BCAC (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018545C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  char v5; // bl
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !*((_BYTE *)this + 672)
    || !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this)
    || !*(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken((__int64)this, (__int64)v7, 0) + 8) )
  {
    return 0;
  }
  return v5;
}
