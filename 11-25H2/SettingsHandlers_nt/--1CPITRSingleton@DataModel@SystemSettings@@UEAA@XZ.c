/*
 * XREFs of ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18015CA98
 * Callers:
 *     ??_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015CEF0 (--_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NXZ @ 0x180161380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTim_ea_180161380.c)
 */

void __fastcall SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CPITRSingleton::`vftable';
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl) )
  {
    LastError = GetLastError();
    v3 = CurrentIP();
    v4 = ConstructPartialMsgW(0x4000000u, "Exiting PITR settings application");
    WdsSetupLogMessageW(
      v4,
      0LL,
      L"D",
      0LL,
      60,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton",
      v3,
      LastError,
      0LL,
      0);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
