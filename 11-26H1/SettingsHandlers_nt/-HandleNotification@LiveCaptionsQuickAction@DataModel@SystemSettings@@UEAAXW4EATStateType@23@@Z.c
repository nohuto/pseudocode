/*
 * XREFs of ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18004F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z @ 0x18004A344 (--$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D9B8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x18009231C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbp
  SystemSettings::DataModel::CInBoxATStateWatcher *v4; // rbx
  char v5; // di

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v4 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 - 208 + 240);
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized((SystemSettings::DataModel::LiveCaptionsQuickAction *)(a1 - 208));
    v5 = *((_BYTE *)v3 + 248);
    if ( SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(v4, 0) != v5 )
    {
      *(_BYTE *)(a1 + 40) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                              *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32),
                              0);
      AccessibilitySettingsTelemetry::LiveCaptionsQuickActionToggle<bool &>((char *)(a1 + 40));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F3BB8);
    }
  }
}
