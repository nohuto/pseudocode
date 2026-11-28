/*
 * XREFs of ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180073D50
 * Callers:
 *     ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007402C (--_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800740AC (--_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__ @ 0x18028B030 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_FilterKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__ @ 0x18028B050 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__ @ 0x18028B070 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_ToggleKeyHelper__.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066EE8 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this)
{
  char *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v1 = (char *)this + 32;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  if ( *((_BYTE *)this + 280) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      *((_QWORD *)this + 34),
      (RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)v1);
}
