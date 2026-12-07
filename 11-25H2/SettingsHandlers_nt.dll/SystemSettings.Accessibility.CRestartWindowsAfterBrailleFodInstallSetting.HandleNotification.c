/*
 * XREFs of ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::HandleNotification(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const HSTRING__ *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  int IsInstalled; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v7; // rcx
  int v8; // eax
  SystemSettings::DataModel::CSettingBase *v9; // rdi
  const HSTRING__ *v10; // rdx
  SystemSettings::DataModel::CSettingBase *v11; // rbx
  SystemSettings::DataModel::CSettingBase *v12; // rsi
  int IsDownloaded; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      *((_WORD *)this + 124) = 0;
      IsDownloaded = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(this, 0);
      if ( IsDownloaded < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4500LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsDownloaded,
          v14);
      }
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036F7A8);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      {
        return;
      }
      *((_WORD *)this + 128) = 0;
      v10 = &stru_18036EDD0;
LABEL_27:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_18036F7D0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_18036F840);
      v4 = &stru_18036F818;
      v5 = v9;
      goto LABEL_28;
    case 1:
    case 2:
      v12 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_BYTE *)this + 248) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const unsigned __int16 *)&stru_18036F7A8);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      {
        return;
      }
      *((_WORD *)this + 128) = 257;
      *((_DWORD *)this + 65) = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 66) = *(_DWORD *)a2;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const unsigned __int16 *)&stru_18036EDD0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const unsigned __int16 *)&stru_18036EE60);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const unsigned __int16 *)&stru_18036F818);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const unsigned __int16 *)&stru_18036F7D0);
      v4 = &stru_18036F840;
      v5 = v12;
      goto LABEL_28;
    case 3:
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_WORD *)this + 124) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_18036F7A8);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      {
        return;
      }
      *((_WORD *)this + 128) = 0;
      *((_DWORD *)this + 63) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_18036EDD0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const unsigned __int16 *)&stru_18036F780);
      v10 = &stru_18036F7E8;
      goto LABEL_27;
    case 4:
    case 0xF:
      v11 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const unsigned __int16 *)&stru_18036F7A8);
      v4 = &stru_18036F880;
      v5 = v11;
      goto LABEL_28;
    case 0x10:
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4549LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v14);
      }
      v8 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(v7, 1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4550LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v8,
          v14);
      }
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_WORD *)this + 124) = 256;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036F7A8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036F880);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      {
        return;
      }
      *((_WORD *)this + 128) = 0;
      *((_DWORD *)this + 63) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_18036EDD0);
      v10 = &stru_18036F780;
      goto LABEL_27;
  }
  if ( *(_DWORD *)a2 == 17
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 248) )
  {
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const unsigned __int16 *)&stru_18036F780);
    v4 = &stru_18036F7E8;
    v5 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
LABEL_28:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)v4);
  }
}
