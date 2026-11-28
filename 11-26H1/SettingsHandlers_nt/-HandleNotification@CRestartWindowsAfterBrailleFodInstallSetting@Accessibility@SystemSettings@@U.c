/*
 * XREFs of ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180043948 (-SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x1800439CC (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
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
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3856LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsDownloaded,
          v14);
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2B00);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
        return;
      *((_WORD *)this + 128) = 0;
      v10 = &stru_1802F2170;
LABEL_24:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F2B28);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F2B98);
      v4 = &stru_1802F2B70;
      v5 = v9;
      goto LABEL_25;
    case 1:
    case 2:
      v12 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_BYTE *)this + 248) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)&stru_1802F2B00);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
        return;
      *((_WORD *)this + 128) = 257;
      *((_DWORD *)this + 65) = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 66) = *(_DWORD *)a2;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)&stru_1802F2170);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)&stru_1802F2210);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)&stru_1802F2B70);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)&stru_1802F2B28);
      v4 = &stru_1802F2B98;
      v5 = v12;
      goto LABEL_25;
    case 3:
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_WORD *)this + 124) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F2B00);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
        return;
      *((_WORD *)this + 128) = 0;
      *((_DWORD *)this + 63) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F2170);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1802F2AD8);
      v10 = &stru_1802F2B40;
      goto LABEL_24;
    case 4:
    case 0xF:
      v11 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802F2B00);
      v4 = &stru_1802F2BD8;
      v5 = v11;
      goto LABEL_25;
    case 0x10:
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3905LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v14);
      v8 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(v7, 1);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3906LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v8,
          v14);
      v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
      *((_WORD *)this + 124) = 256;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2230);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2B00);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2BD8);
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
        return;
      *((_WORD *)this + 128) = 0;
      *((_DWORD *)this + 63) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2170);
      v10 = &stru_1802F2AD8;
      goto LABEL_24;
  }
  if ( *(_DWORD *)a2 == 17
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 248) )
  {
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F2AD8);
    v4 = &stru_1802F2B40;
    v5 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
LABEL_25:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)v4);
  }
}
