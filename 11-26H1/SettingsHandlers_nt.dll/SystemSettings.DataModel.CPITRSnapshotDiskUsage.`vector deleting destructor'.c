/*
 * XREFs of ??_ECPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRSnapshotDiskUsage *__fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotDiskUsage::~CPITRSnapshotDiskUsage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
