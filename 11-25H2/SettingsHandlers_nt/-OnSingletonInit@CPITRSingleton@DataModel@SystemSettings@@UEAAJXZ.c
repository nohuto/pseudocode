/*
 * XREFs of ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x18015F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18015F904 (-InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSingleton::OnSingletonInit(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  SystemSettings::DataModel::CPITRSingleton *v5; // rcx
  DWORD v6; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSingleton::OnSingletonInit: Initializing PITR Singleton");
  WdsSetupLogMessageW(
    v4,
    0LL,
    L"D",
    0LL,
    250,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::OnSingletonInit",
    v3,
    LastError,
    0LL,
    0);
  if ( SystemSettings::DataModel::CPITRSingleton::InitializeLogging(v5) >= 0 )
  {
    v6 = GetLastError();
    v7 = CurrentIP();
    v8 = ConstructPartialMsgW(0x4000000LL, "Entering PITR settings application");
    WdsSetupLogMessageW(
      v8,
      0LL,
      L"D",
      0LL,
      255,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::OnSingletonInit",
      v7,
      v6,
      0LL,
      0);
  }
  return SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(this);
}
