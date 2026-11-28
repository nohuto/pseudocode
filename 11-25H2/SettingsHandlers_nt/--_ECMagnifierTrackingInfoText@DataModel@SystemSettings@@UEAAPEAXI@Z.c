/*
 * XREFs of ??_ECMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0034 (--1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierTrackingInfoText *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierTrackingInfoText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText::~CMagnifierTrackingInfoText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
