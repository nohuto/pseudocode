/*
 * XREFs of ??_GCPITRCurrentDiskUsage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801021B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRCurrentDiskUsage@DataModel@SystemSettings@@UEAA@XZ @ 0x180101D84 (--1CPITRCurrentDiskUsage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRCurrentDiskUsage *__fastcall SystemSettings::DataModel::CPITRCurrentDiskUsage::`scalar deleting destructor'(
        SystemSettings::DataModel::CPITRCurrentDiskUsage *this,
        char a2)
{
  SystemSettings::DataModel::CPITRCurrentDiskUsage::~CPITRCurrentDiskUsage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
