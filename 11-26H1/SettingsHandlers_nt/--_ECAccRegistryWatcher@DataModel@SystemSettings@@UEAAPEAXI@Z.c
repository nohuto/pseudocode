/*
 * XREFs of ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BF20 (--1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::`vector deleting destructor'(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        char a2)
{
  SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
