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
        __int64 a3)
{
  char **v4; // rdi

  v4 = (char **)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    *v4 = (char *)&unk_1803A28C0;
    *((_BYTE *)this + 248) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                               (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803A28C0,
                               0,
                               a3);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *v4,
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
