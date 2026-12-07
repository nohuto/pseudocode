/*
 * XREFs of ??_GCPITRSnapshotCadence@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRSnapshotCadence@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRSnapshotCadence *__fastcall SystemSettings::DataModel::CPITRSnapshotCadence::`scalar deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotCadence::~CPITRSnapshotCadence(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
