/*
 * XREFs of ??_GCQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CQuickMachineRecoverySingleton *__fastcall SystemSettings::DataModel::CQuickMachineRecoverySingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoverySingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CQuickMachineRecoverySingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
