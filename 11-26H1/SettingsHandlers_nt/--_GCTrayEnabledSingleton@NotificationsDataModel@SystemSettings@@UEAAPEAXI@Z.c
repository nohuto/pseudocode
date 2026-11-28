/*
 * XREFs of ??_GCTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FD08 (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
