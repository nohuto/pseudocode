/*
 * XREFs of ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ
 *     ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char **v5; // rdi

  v5 = (char **)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    *v5 = (char *)&off_18041A270;
    *((_BYTE *)this + 248) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                               (SystemSettings::DataModel::CInBoxATStateWatcher *)&off_18041A270,
                               0,
                               a3,
                               a4);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *v5,
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
