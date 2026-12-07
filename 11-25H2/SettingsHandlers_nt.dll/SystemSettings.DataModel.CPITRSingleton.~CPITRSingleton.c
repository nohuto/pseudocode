/*
 * XREFs of ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NXZ
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 */

void __fastcall SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  *(_QWORD *)this = &SystemSettings::DataModel::CPITRSingleton::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl) )
  {
    LastError = GetLastError();
    v3 = CurrentIP();
    v4 = ConstructPartialMsgW(0x4000000LL, "Exiting PITR settings application");
    LODWORD(v7) = 0;
    LODWORD(v6) = LastError;
    LODWORD(v5) = 60;
    WdsSetupLogMessageW(
      (__int64)v4,
      0LL,
      (__int64)L"D",
      0LL,
      v5,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton",
      v3,
      v6,
      0LL,
      v7);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
