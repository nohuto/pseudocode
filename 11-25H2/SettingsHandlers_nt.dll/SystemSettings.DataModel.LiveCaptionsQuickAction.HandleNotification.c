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
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CInBoxATStateWatcher *v5; // rdi
  SystemSettings::DataModel::CSettingBase *v6; // rbp
  char v7; // bl
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9

  if ( (_DWORD)a2 == 1 )
  {
    v5 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32);
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(
      (SystemSettings::DataModel::LiveCaptionsQuickAction *)(a1 - 208),
      a2,
      a3,
      a4);
    v7 = *((_BYTE *)v6 + 248);
    if ( SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(v5, 0, v8, v9) != v7 )
    {
      *(_BYTE *)(a1 + 40) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                              *(SystemSettings::DataModel::CInBoxATStateWatcher **)(a1 + 32),
                              0,
                              v10,
                              v11);
      AccessibilitySettingsTelemetry::LiveCaptionsQuickActionToggle<bool &>((char *)(a1 + 40));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180371EE8);
    }
  }
}
