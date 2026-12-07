/*
 * XREFs of ??_GCWindowTrackingTime@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowTrackingTime@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CWindowTrackingTime *__fastcall SystemSettings::DataModel::CWindowTrackingTime::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        char a2)
{
  SystemSettings::DataModel::CWindowTrackingTime::~CWindowTrackingTime(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
