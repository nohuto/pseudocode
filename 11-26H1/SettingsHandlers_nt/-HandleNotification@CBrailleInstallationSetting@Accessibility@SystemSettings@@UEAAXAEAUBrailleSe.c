/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039260
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x1800439CC (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  int v4; // eax
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  const HSTRING__ *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx
  SystemSettings::DataModel::CSettingBase *v8; // rdi
  const HSTRING__ *v9; // rdx
  int IsInstalled; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 || *(_DWORD *)a2 == 2 )
    {
      IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
      if ( IsInstalled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2021LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)IsInstalled,
          v13);
      *((_BYTE *)this + 248) = 0;
      *((_BYTE *)this + 250) = 1;
      *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
      v11 = *(_DWORD *)a2;
      v8 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_DWORD *)this + 64) = v11;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2210);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2170);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F21E0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802E91E0);
      v9 = &stru_1802F2230;
    }
    else
    {
      if ( *(_DWORD *)a2 != 3 )
      {
        if ( *(_DWORD *)a2 == 15 )
        {
          v7 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
          v6 = &stru_1802F2230;
        }
        else
        {
          if ( *(_DWORD *)a2 != 16 )
            return;
          v4 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0);
          if ( v4 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2043LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v4,
              v13);
          *((_WORD *)this + 124) = 256;
          v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802F2230);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802E91E0);
          v6 = &stru_1802F2170;
          v7 = v5;
        }
        goto LABEL_19;
      }
      v8 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
      *((_BYTE *)this + 250) = 0;
      *((_BYTE *)this + 248) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
        (const WCHAR *)&stru_1802F2170);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)&stru_1802F21E0);
      v9 = &stru_1802E91E0;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v9);
    *((_BYTE *)this + 249) = 0;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
      return;
LABEL_18:
    v6 = &stru_1802F21B0;
    v7 = v8;
LABEL_19:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)v6);
    return;
  }
  v12 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2007LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v12,
      v13);
  v8 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
  *((_BYTE *)this + 248) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1802F2170);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1802F2230);
  *((_BYTE *)this + 249) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F21E0);
    goto LABEL_18;
  }
}
