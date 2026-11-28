/*
 * XREFs of ??_GCLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014E040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18014D954 (--1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::~CLanguageCHTIMECangjieLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
