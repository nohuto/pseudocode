/*
 * XREFs of ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0244 (--1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *__fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vector deleting destructor'(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::~MagnifierTextInsertionPointTrackingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
