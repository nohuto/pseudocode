/*
 * XREFs of ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AFE4
 * Callers:
 *     ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B7D0 (--_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x18028AF10 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MouseCursorHelper__.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

void __fastcall SystemSettings::DataModel::CMouseCursorHelper::~CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
