/*
 * XREFs of ?get_IsEnabled@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180106450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::get_IsEnabled(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 40LL) + 268LL);
  return 0LL;
}
