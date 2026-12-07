/*
 * XREFs of ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::~CNarratorCapitalizationReadingSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
