/*
 * XREFs of ??_GCPITRCurrentDiskUsage@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPITRCurrentDiskUsage@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CPITRCurrentDiskUsage *__fastcall SystemSettings::DataModel::CPITRCurrentDiskUsage::`scalar deleting destructor'(
        SystemSettings::DataModel::CPITRCurrentDiskUsage *this,
        char a2)
{
  SystemSettings::DataModel::CPITRCurrentDiskUsage::~CPITRCurrentDiskUsage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
