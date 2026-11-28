/*
 * XREFs of ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800825E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18008E904 (-SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x18008E988 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x1800927D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::HandleNotification(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const HSTRING__ *v8; // rdx
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  int IsInstalled; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v11; // rcx
  int v12; // eax
  unsigned int v13; // r8d
  SystemSettings::DataModel::CSettingBase *v14; // rdi
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const HSTRING__ *v19; // rdx
  SystemSettings::DataModel::CSettingBase *v20; // rbx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  SystemSettings::DataModel::CSettingBase *v25; // rsi
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  int IsDownloaded; // eax
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  int v36; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    *((_WORD *)this + 124) = 0;
    IsDownloaded = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(this, 0);
    if ( IsDownloaded < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4500LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsDownloaded,
        v36);
    v14 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036F7A8,
      v33);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
    *((_WORD *)this + 128) = 0;
    v19 = &stru_18036EDD0;
LABEL_27:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)v19, v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_18036F7D0, v34);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_18036F840, v35);
    v8 = &stru_18036F818;
    v9 = v14;
    goto LABEL_28;
  }
  v4 = *(_DWORD *)a2 - 1;
  if ( *(_DWORD *)a2 == 1 || (v4 = *(_DWORD *)a2 - 2, *(_DWORD *)a2 == 2) )
  {
    v25 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v25, (const WCHAR *)&stru_18036F7A8, v26);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
    *((_WORD *)this + 128) = 257;
    *((_DWORD *)this + 65) = *((_DWORD *)a2 + 10);
    *((_DWORD *)this + 66) = *(_DWORD *)a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v25, (const WCHAR *)&stru_18036EDD0, v27);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v25, (const WCHAR *)&stru_18036EE60, v28);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v25, (const WCHAR *)&stru_18036F818, v29);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v25, (const WCHAR *)&stru_18036F7D0, v30);
    v8 = &stru_18036F840;
    v9 = v25;
    goto LABEL_28;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    v14 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    *((_WORD *)this + 124) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_18036F7A8, v22);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
    *((_WORD *)this + 128) = 0;
    *((_DWORD *)this + 63) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_18036EDD0, v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_18036F780, v24);
    v19 = &stru_18036F7E8;
    goto LABEL_27;
  }
  v5 = *(_DWORD *)a2 - 4;
  if ( *(_DWORD *)a2 == 4 || (v5 = *(_DWORD *)a2 - 15, *(_DWORD *)a2 == 15) )
  {
    v20 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_18036F7A8, v21);
    v8 = &stru_18036F880;
    v9 = v20;
    goto LABEL_28;
  }
  if ( *(_DWORD *)a2 == 16 )
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
    if ( IsInstalled < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4549LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled,
        v36);
    v12 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsDownloaded(v11, 1);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4550LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v12,
        v36);
    v14 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
    *((_WORD *)this + 124) = 256;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v13);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036F7A8,
      v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036F880,
      v16);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
    *((_WORD *)this + 128) = 0;
    *((_DWORD *)this + 63) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDD0,
      v17);
    v19 = &stru_18036F780;
    goto LABEL_27;
  }
  if ( *(_DWORD *)a2 == 17
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 248) )
  {
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036F780,
      v6);
    v8 = &stru_18036F7E8;
    v9 = (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this + 32);
LABEL_28:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v8, v7);
  }
}
