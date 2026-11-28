/*
 * XREFs of ??1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800985F4
 * Callers:
 *     ??_GNarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098AF0 (--_GNarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x1800A4924 (-_Tidy@-$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V-$allocator@UMathBrailleCodeEnt.c)
 */

void __fastcall SystemSettings::DataModel::NarratorMathBrailleCodeSetting::~NarratorMathBrailleCodeSetting(
        SystemSettings::DataModel::NarratorMathBrailleCodeSetting *this)
{
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy((char *)this + 208);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
