/*
 * XREFs of ?RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180104F30
 * Callers:
 *     ??$MakeAndInitialize@VCPITRSnapshotDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180101754 (--$MakeAndInitialize@VCPITRSnapshotDiskUsage@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DA0 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18010232C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::RuntimeClassInitialize(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2)
{
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  __int64 v7; // rcx
  int InitResultWait; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotDiskUsage::RuntimeClassInitialize: Initializing PITR snapshot disk usage limit");
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    1325,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::RuntimeClassInitialize",
    v5,
    LastError,
    0LL,
    0);
  v7 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 11) = v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    *(char **)(v7 + 40),
    ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*(_QWORD *)(*((_QWORD *)this + 11)
                                                                                                 + 40LL));
  v9 = InitResultWait;
  if ( InitResultWait >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x531,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (const char *)(unsigned int)InitResultWait);
  return v9;
}
