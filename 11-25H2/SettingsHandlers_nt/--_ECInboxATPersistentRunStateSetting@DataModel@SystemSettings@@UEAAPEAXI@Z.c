/*
 * XREFs of ??_ECInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF468 (--1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATPersistentRunStateSetting::~CInboxATPersistentRunStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
