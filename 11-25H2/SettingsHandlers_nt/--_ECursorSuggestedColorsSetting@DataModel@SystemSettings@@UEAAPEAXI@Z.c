/*
 * XREFs of ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0668 (--1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorSuggestedColorsSetting *__fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorSuggestedColorsSetting::~CursorSuggestedColorsSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
