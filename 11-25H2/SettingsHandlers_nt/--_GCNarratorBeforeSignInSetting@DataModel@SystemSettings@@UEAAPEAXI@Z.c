/*
 * XREFs of ??_GCNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E121C
 * Callers:
 *     ??_ECNarratorBeforeSignInSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800E1150 (--_ECNarratorBeforeSignInSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E091C (--1CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorBeforeSignInSetting *__fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorBeforeSignInSetting::~CNarratorBeforeSignInSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
