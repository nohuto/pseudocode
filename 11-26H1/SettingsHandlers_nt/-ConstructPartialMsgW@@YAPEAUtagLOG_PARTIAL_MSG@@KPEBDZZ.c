/*
 * XREFs of ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18010232C
 * Callers:
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180101E0C (--1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180102454 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x180104AB0 (-OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180104E1C (-RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180104F30 (-RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@.c)
 *     ?RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180105044 (-RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@.c)
 *     ?RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x180105158 (-RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z.c)
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180105270 (-SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z @ 0x180105700 (-SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180105A80 (-SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180105F80 (-SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x180108E48 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ @ 0x1801092D4 (--1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109A30 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010A620 (-get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180253A0C (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x180253F3C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 * Callees:
 *     <none>
 */

struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return (struct tagLOG_PARTIAL_MSG *)ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}
