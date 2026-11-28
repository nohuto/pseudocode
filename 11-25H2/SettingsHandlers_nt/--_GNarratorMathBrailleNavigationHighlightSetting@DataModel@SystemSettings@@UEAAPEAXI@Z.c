/*
 * XREFs of ??_GNarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800985F4 (--1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *__fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        char a2)
{
  SystemSettings::DataModel::NarratorMathBrailleCodeSetting::~NarratorMathBrailleCodeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
