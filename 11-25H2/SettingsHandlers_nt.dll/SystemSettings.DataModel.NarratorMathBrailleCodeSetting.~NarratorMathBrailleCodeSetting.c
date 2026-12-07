/*
 * XREFs of ??1NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GNarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::NarratorMathBrailleCodeSetting::~NarratorMathBrailleCodeSetting(
        SystemSettings::DataModel::NarratorMathBrailleCodeSetting *this)
{
  std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy((__int64)this + 208);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
