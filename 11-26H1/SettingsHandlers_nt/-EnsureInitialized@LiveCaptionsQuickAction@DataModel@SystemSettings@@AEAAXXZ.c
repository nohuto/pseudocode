/*
 * XREFs of ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D9B8
 * Callers:
 *     ?GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004E6B0 (-GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ @ 0x18004F2F0 (-GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18004F3E0 (-HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800503C0 (-SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x18009231C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this)
{
  char **v2; // rdi

  v2 = (char **)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    *v2 = (char *)&unk_1803A28C0;
    *((_BYTE *)this + 248) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                               (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803A28C0,
                               0);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *v2,
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
