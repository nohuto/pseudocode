/*
 * XREFs of ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ADA8
 * Callers:
 *     ?GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009C730 (-GetNamedValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ @ 0x18009F5C0 (-GetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18009FAC0 (-HandleNotification@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A2900 (-SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800F00FC (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this)
{
  void **v1; // rdi

  v1 = (void **)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    *v1 = &off_18041A270;
    *((_BYTE *)this + 248) = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                               (SystemSettings::DataModel::CInBoxATStateWatcher *)&off_18041A270,
                               0);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(*v1);
  }
}
