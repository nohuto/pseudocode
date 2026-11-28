/*
 * XREFs of ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006BA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B3CC (--1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorSizeSetting *__fastcall SystemSettings::DataModel::CursorSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CursorSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorSizeSetting::~CursorSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
