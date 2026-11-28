/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180009110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  hwnd = 0LL;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  dword_1803AAB80 = 8;
  qword_1803AAB88 = 0LL;
  dword_1803AAA98 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
