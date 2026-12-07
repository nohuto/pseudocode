/*
 * XREFs of ?Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?LockScreenWidgetsRemove@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::Invoke(winrt::impl **this, HWND a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsRemove(Instance, this + 31);
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_180394C50);
  return 0LL;
}
