/*
 * XREFs of ??_GCPITRSnapshotCadence@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180102230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSnapshotCadence@DataModel@SystemSettings@@UEAA@XZ @ 0x180101EDC (--1CPITRSnapshotCadence@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSnapshotCadence *__fastcall SystemSettings::DataModel::CPITRSnapshotCadence::`scalar deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotCadence::~CPITRSnapshotCadence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
