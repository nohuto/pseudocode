/*
 * XREFs of ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::~CNarratorReadingWithIntentBoolSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
