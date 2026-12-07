/*
 * XREFs of ??_GAccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::AccessibilityRegBoolSetting *__fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::AccessibilityRegBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::AccessibilityRegBoolSetting::~AccessibilityRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
