/*
 * XREFs of ??_GCInBoxATStateWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098830
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ @ 0x1800B46A0 (-_Destroy@-$_Ref_count_obj2@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005393C (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CInBoxATStateWatcher *__fastcall SystemSettings::DataModel::CInBoxATStateWatcher::`scalar deleting destructor'(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
