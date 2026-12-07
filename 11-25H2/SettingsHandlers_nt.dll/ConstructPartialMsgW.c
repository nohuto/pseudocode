/*
 * XREFs of ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ
 *     ?RuntimeClassInitialize@CPITRSnapshotCadence@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRSnapshotRetention@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?RuntimeClassInitialize@CPITRToggle@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return (struct tagLOG_PARTIAL_MSG *)ConstructPartialMsgVW(a1, (__int64)a2, (__int64)va);
}
