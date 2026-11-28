/*
 * XREFs of ?Invoke@LockScreenWidgetPinButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801BE060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFCC4 (-LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::Invoke(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        HWND a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPinned(
    Instance,
    (SystemSettings::Personalization::LockScreenWidgetPinButton *)((char *)this + 248));
  ++*((_DWORD *)this + 72);
  *((_WORD *)this + 146) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180394FE0, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, v5);
  return 0LL;
}
