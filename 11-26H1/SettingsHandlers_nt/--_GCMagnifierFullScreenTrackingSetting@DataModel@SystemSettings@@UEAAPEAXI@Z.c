/*
 * XREFs of ??_GCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800790C4 (--1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::~CMagnifierFullScreenTrackingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
