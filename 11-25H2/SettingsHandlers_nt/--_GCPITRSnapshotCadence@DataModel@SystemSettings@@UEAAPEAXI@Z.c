/*
 * XREFs of ??_GCPITRSnapshotCadence@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015CF30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSnapshotCadence@DataModel@SystemSettings@@UEAA@XZ @ 0x18015CB60 (--1CPITRSnapshotCadence@DataModel@SystemSettings@@UEAA@XZ.c)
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
