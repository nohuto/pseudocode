/*
 * XREFs of ??1?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor$0
 *     _SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor$2
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::~vector<DISPLAYCONFIG_PATH_INFO>(__int64 a1)
{
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(a1);
}
