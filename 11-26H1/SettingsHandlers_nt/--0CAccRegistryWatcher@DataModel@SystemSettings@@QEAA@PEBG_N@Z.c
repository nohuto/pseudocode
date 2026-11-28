/*
 * XREFs of ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180004A90 (SystemSettings--DataModel--_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180004C00 (SystemSettings--DataModel--_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004E30 (SystemSettings--DataModel--_dynamic_initializer_for__g_OSKRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004EA0 (SystemSettings--DataModel--_dynamic_initializer_for__g_allKeyboardRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__ @ 0x180005610 (SystemSettings--DataModel--_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180005640 (SystemSettings--DataModel--_dynamic_initializer_for__g_MagnifierRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005D50 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180005D80 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__ @ 0x180005EA0 (SystemSettings--DataModel--_dynamic_initializer_for__g_ScreenTintRegistryWatcher__.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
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
