/*
 * XREFs of ??_ECPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015CF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAA@XZ @ 0x18015CC08 (--1CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSnapshotDiskUsage *__fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotDiskUsage::~CPITRSnapshotDiskUsage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
