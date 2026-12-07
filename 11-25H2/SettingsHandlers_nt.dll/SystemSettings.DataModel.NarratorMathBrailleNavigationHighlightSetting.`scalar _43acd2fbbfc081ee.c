/*
 * XREFs of ??_GNarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *__fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        char a2)
{
  SystemSettings::DataModel::NarratorMathBrailleCodeSetting::~NarratorMathBrailleCodeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
