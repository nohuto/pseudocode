/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180130370
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x18012FAE8 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180130878 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v4; // rcx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d

  v2 = byte_18041DD18;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 62) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v5 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v4);
  if ( *((int *)this + 62) >= 0 )
    *((_DWORD *)this + 62) = v5;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18037E260, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDA0, v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180373928, v8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription", v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EE48, v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180383900, v11);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180383950, v12);
  return *((unsigned int *)this + 62);
}
