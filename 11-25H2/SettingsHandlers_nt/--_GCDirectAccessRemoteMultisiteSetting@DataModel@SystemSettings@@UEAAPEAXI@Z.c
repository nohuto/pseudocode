/*
 * XREFs of ??_GCDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010D380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18010E1F4 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
