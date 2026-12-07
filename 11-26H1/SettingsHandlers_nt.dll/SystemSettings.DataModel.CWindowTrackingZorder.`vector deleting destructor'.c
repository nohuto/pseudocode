/*
 * XREFs of ??_ECWindowTrackingZorder@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowTrackingZorder@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CWindowTrackingZorder *__fastcall SystemSettings::DataModel::CWindowTrackingZorder::`vector deleting destructor'(
        SystemSettings::DataModel::CWindowTrackingZorder *this,
        char a2)
{
  SystemSettings::DataModel::CWindowTrackingZorder::~CWindowTrackingZorder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
