/*
 * XREFs of ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *__fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vector deleting destructor'(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::~MagnifierTextInsertionPointTrackingSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
