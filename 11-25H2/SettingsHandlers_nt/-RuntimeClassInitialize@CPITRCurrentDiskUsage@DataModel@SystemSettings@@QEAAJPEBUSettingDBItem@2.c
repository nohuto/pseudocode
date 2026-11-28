/*
 * XREFs of ?RuntimeClassInitialize@CPITRCurrentDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x18015FCFC
 * Callers:
 *     ??$MakeAndInitialize@VCPITRCurrentDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18015C208 (--$MakeAndInitialize@VCPITRCurrentDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSe.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRCurrentDiskUsage::RuntimeClassInitialize(
        SystemSettings::DataModel::CPITRCurrentDiskUsage *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2)
{
  __int64 v4; // rcx
  int InitResultWait; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 11) = v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *(char **)(v4 + 24),
    ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*(_QWORD *)(*((_QWORD *)this + 11)
                                                                                                 + 24LL));
  v6 = InitResultWait;
  if ( InitResultWait >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (const char *)(unsigned int)InitResultWait);
  return v6;
}
