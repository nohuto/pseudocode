/*
 * XREFs of ??_GCLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014DF80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18014D870 (--1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::~CLanguageCHSIMEPinyinLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
