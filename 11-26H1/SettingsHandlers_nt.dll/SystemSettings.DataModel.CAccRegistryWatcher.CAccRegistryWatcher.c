/*
 * XREFs of ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        const unsigned __int16 *a2,
        char a3)
{
  SystemSettings::DataModel::CAccRegistryWatcher *result; // rax

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this);
  *((_QWORD *)this + 29) = a2;
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  result = this;
  *((_DWORD *)this + 60) = -1;
  *((_BYTE *)this + 244) = a3;
  *((_QWORD *)this + 31) = 0LL;
  return result;
}
