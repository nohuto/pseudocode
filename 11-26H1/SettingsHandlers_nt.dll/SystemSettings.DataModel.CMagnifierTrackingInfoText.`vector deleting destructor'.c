/*
 * XREFs of ??_ECMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierTrackingInfoText *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierTrackingInfoText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierTrackingInfoText::~CMagnifierTrackingInfoText(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
