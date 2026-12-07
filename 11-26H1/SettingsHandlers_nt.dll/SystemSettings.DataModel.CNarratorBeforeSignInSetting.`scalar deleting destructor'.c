/*
 * XREFs of ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNarratorBeforeSignInSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorBeforeSignInSetting::~CNarratorBeforeSignInSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
