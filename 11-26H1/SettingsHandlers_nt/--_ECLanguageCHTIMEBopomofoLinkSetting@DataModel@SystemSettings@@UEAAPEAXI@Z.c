/*
 * XREFs of ??_ECLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2458 (--1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::~CLanguageCHTIMEBopomofoLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
