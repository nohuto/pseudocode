/*
 * XREFs of ??_GAccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800917F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009128C (--1AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibilityRegBoolSetting *__fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::AccessibilityRegBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::AccessibilityRegBoolSetting::~AccessibilityRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
