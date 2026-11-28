/*
 * XREFs of ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010D340
 * Callers:
 *     ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WNA@EAAPEAXI@Z @ 0x18010D320 (--_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WNA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010D284 (--1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
