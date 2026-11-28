/*
 * XREFs of ??_GCLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F23C0 (--1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
