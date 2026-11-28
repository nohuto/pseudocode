/*
 * XREFs of ??_ECPITRSnapshotRetention@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801022B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSnapshotRetention@DataModel@SystemSettings@@UEAA@XZ @ 0x180101FEC (--1CPITRSnapshotRetention@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSnapshotRetention *__fastcall SystemSettings::DataModel::CPITRSnapshotRetention::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSnapshotRetention::~CPITRSnapshotRetention(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
