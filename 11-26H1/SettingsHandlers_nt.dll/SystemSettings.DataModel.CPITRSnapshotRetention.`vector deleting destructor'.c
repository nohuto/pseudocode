/*
 * XREFs of ??_ECPITRSnapshotRetention@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRSnapshotRetention@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRSnapshotRetention *__fastcall SystemSettings::DataModel::CPITRSnapshotRetention::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotRetention::~CPITRSnapshotRetention(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
