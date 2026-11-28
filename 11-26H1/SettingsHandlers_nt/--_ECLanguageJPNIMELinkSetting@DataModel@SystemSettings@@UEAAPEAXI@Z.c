/*
 * XREFs of ??_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2780 (--1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageJPNIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageJPNIMELinkSetting::~CLanguageJPNIMELinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
