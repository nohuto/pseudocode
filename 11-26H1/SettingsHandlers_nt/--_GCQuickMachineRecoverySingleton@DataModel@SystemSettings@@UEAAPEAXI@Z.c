/*
 * XREFs of ??_GCQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180107100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FD08 (--1-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::CQuickMachineRecoverySingleton *__fastcall SystemSettings::DataModel::CQuickMachineRecoverySingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoverySingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CQuickMachineRecoverySingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
