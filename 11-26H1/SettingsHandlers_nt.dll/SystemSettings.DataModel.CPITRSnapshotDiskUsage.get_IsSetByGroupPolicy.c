/*
 * XREFs of ?get_IsSetByGroupPolicy@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 40LL) + 269LL);
  return 0LL;
}
