/*
 * XREFs of ??_GCNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E13D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0DB4 (--1CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::~CNarratorScriptCheckDisplaySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
