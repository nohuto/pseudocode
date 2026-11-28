/*
 * XREFs of _guard_dispatch_icall @ 0x1400126F0
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140002340 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002A30 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002E70 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003240 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003400 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmEnumerateOverlaps @ 0x140003CA0 (PmEnumerateOverlaps.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x140004A38 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140004A8C (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x140005640 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140005988 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005B68 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?GenerateId@SC_DISK@@AEAAJXZ @ 0x140005ED8 (-GenerateId@SC_DISK@@AEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     PartitionReleaseRundownExclusive @ 0x140006624 (PartitionReleaseRundownExclusive.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140007830 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1400078B4 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1400079A4 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x140010734 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140010848 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x140010FCC (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1400110A8 (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x140014010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 *     _tlgEnableCallback @ 0x14002AD40 (_tlgEnableCallback.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall guard_dispatch_icall()
{
  __int64 (__fastcall *v0)(); // rax

  return v0();
}
