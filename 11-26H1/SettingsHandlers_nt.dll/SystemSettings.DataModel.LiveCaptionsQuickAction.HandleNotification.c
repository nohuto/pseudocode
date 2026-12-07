/*
 * XREFs of ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbp
  SystemSettings::DataModel::CInBoxATStateWatcher *v5; // rbx
  char v6; // di
  __int64 v7; // r8
  __int64 v8; // r8

  if ( (_DWORD)a2 == 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v5 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 - 208 + 240);
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(
      (SystemSettings::DataModel::LiveCaptionsQuickAction *)(a1 - 208),
      a2,
      a3);
    v6 = *((_BYTE *)v4 + 248);
    if ( SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(v5, 0, v7) != v6 )
    {
      *(_BYTE *)(a1 + 40) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                              *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32),
                              0,
                              v8);
      AccessibilitySettingsTelemetry::LiveCaptionsQuickActionToggle<bool &>((char *)(a1 + 40));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)&stru_1802F3BB8);
    }
  }
}
