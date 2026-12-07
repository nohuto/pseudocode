/*
 * XREFs of ??_ECLangugeInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CLangugeInputMethodSetting *__fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInputMethodSetting::~CLangugeInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
