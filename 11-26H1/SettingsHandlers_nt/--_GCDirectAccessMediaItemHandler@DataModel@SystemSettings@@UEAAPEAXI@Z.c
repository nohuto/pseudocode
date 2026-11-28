/*
 * XREFs of ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B3190
 * Callers:
 *     ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WNA@EAAPEAXI@Z @ 0x1800B3170 (--_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WNA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B30D0 (--1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessMediaItemHandler *__fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::~CDirectAccessSiteOverrideSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
