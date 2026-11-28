/*
 * XREFs of ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800798E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1800791D8 (--1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierMonitorItem *__fastcall SystemSettings::DataModel::CMagnifierMonitorItem::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
