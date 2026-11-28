/*
 * XREFs of ??_ECAnimationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800981F8 (--1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAnimationSetting *__fastcall SystemSettings::DataModel::CAnimationSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAnimationSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAnimationSetting::~CAnimationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
