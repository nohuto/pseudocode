/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  hwnd = 0LL;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = (__int64)&SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  dword_1803AAB80 = 8;
  qword_1803AAB88 = 0LL;
  dword_1803AAA98 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
