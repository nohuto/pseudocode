/*
 * XREFs of ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801BDEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFBEC (-LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUh.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::Invoke(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        HWND a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v4; // r8d

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMoveDown(
    Instance,
    (SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)((char *)this + 248));
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180394FA8, v4);
  return 0LL;
}
