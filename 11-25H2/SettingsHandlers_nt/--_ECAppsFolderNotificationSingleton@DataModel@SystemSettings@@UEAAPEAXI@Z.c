/*
 * XREFs of ??_ECAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180224A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005393C (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAppsFolderNotificationSingleton *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
