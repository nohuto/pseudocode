/*
 * XREFs of ??_GCBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180032350
 * Callers:
 *     ??_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180031A30 (--_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FCAC (--1-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::Accessibility::CBrailleTableLanguageSetting *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
