/*
 * XREFs of ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801DE430
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x1801DC550 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotific.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801DC5A0 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801E0F48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1802022F0 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview(
        SystemSettings::Personalization::TextInput_PreviewControl *this)
{
  SystemSettings::Personalization *v2; // rcx
  bool IsAppLightTheme; // al
  SystemSettings::Personalization *v4; // rcx
  unsigned int v5; // ebx
  bool v6; // al
  _OWORD *v7; // r8
  char *v8; // rdx
  char *v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl);
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v2);
  if ( byte_1804201DC )
    v5 = dword_1804201D8;
  else
    v5 = !IsAppLightTheme;
  v6 = SystemSettings::Personalization::IsAppLightTheme(v4);
  v7 = (_OWORD *)((char *)this + 304);
  v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !v6 )
    v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v9 = &v8[144 * v5];
  *v7 = *(_OWORD *)v9;
  *((_OWORD *)this + 20) = *((_OWORD *)v9 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v9 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v9 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v9 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v9 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v9 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v9 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v9 + 8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397458, (unsigned int)v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397998, v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803979F0, v11);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803979C0, v12);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397A18, v13);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397978, v14);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397950, v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397AC0, v16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397A70, v17);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyLabelColor", v18);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803978C0, v19);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397890, v20);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SuggestionTextColor", v21);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyColor", v22);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180396808, v23);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397858, v24);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397DB8, v25);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180398348, v26);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180398330, v27);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180398310, v28);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397790, v29);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803982E8, v30);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803982B0, v31);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CHSIMESuggestionTextColor", v32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180398220, v33);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803981D8, v34);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180397B10, v35);
}
