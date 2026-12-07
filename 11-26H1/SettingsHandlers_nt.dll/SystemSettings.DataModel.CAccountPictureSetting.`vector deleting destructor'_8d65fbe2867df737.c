/*
 * XREFs of ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z
 * Callees:
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAccountPictureSetting *__fastcall SystemSettings::DataModel::CAccountPictureSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureSetting::~CAccountPictureSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
