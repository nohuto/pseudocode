/*
 * XREFs of ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800F00FC
 * Callers:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ADA8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18009FAC0 (-HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D33C0 (-DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB230 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800EF7D0 (-DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EFA90 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EFB80 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18003C4F0 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  int v3; // ecx
  bool result; // al

  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(this, a2);
  v3 = *((_DWORD *)this + 67);
  result = 0;
  if ( v3 )
    return v3 == 1;
  return result;
}
