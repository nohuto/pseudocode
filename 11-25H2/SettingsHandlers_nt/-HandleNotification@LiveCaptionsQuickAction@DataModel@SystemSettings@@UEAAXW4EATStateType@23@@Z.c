/*
 * XREFs of ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18009FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z @ 0x180094DA0 (--$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ADA8 (-EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800F00FC (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CInBoxATStateWatcher *v3; // rdi
  SystemSettings::DataModel::CSettingBase *v4; // rbp
  char v5; // bl
  unsigned int v6; // r8d

  if ( a2 == 1 )
  {
    v3 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized((SystemSettings::DataModel::LiveCaptionsQuickAction *)(a1 - 208));
    v5 = *((_BYTE *)v4 + 248);
    if ( SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(v3, 0) != v5 )
    {
      *(_BYTE *)(a1 + 40) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                              *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32),
                              0);
      AccessibilitySettingsTelemetry::LiveCaptionsQuickActionToggle<bool &>((char *)(a1 + 40));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180371EE8, v6);
    }
  }
}
