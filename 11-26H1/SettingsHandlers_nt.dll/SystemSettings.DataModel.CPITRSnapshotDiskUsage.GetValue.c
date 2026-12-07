/*
 * XREFs of ?GetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::GetValue(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this)
{
  return *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 40LL) + 264LL) >> 10;
}
