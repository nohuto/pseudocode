/*
 * XREFs of ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BFDC (--1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *__fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::~CAutoHideConsciousScrollBarsSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
