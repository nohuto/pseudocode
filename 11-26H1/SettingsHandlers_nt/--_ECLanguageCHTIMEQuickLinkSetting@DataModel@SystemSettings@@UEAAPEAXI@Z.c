/*
 * XREFs of ??_ECLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F24F0 (--1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::~CLanguageCHTIMEQuickLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
