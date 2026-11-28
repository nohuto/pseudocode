/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__ @ 0x180004B00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(qword_1803A27C0);
  dword_1803A28B0 = 6;
  qword_1803A27C0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803A28A8 = 0LL;
  byte_1803A28B4 = 0;
  qword_1803A28B8 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__);
}
