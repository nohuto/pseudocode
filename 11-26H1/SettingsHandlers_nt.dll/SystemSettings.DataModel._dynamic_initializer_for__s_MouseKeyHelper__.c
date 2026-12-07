/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&qword_1803A31D0);
  byte_1803A32B8 = 0;
  qword_1803A31D0 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
