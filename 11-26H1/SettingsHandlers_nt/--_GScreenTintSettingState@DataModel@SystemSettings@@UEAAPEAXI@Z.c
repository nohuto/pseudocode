/*
 * XREFs of ??_GScreenTintSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BFB0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ @ 0x180060360 (-_Destroy@-$_Ref_count_obj2@VScreenTintSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FD08 (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::ScreenTintSettingState *__fastcall SystemSettings::DataModel::ScreenTintSettingState::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
