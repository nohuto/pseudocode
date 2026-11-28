/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__s_ContinuumSettingSingleton__ @ 0x180009300
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__s_ContinuumSettingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&qword_1803AB158);
  qword_1803AB250 = 0LL;
  qword_1803AB158 = (__int64)&SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  dword_1803AB260 = 10000;
  xmmword_1803AB240 = 0LL;
  dword_1803AB160 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__);
}
