/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(_OWORD *a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const HSTRING__ *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  SystemSettings::DataModel::CSettingBase *v6; // rsi
  const char *v7; // r9
  SystemSettings::Personalization *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  bool IsAppLightTheme; // al
  char *v14; // rcx
  char *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case 1:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 13);
      v4 = &stru_180319B60;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)v4);
      return;
    case 4:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 13),
        (const unsigned __int16 *)&stru_1803194D0);
      v4 = &stru_180319520;
      v3 = v5;
      goto LABEL_12;
    case 3:
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 13);
      if ( !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
              (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
              *((_DWORD *)a1 + 24)) )
      {
        if ( !byte_1803A9DEC )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1274LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            v7);
        }
        v8 = (SystemSettings::Personalization *)*(unsigned int *)std::optional<unsigned long>::value((__int64)&unk_1803A9DE8);
        v9 = 18LL * (_QWORD)v8;
        IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v8, v10, v11, v12);
        v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
        if ( !IsAppLightTheme )
        {
          v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
        }
        v15 = &v14[8 * v9];
        a1[6] = *(_OWORD *)v15;
        a1[7] = *((_OWORD *)v15 + 1);
        a1[8] = *((_OWORD *)v15 + 2);
        a1[9] = *((_OWORD *)v15 + 3);
        a1[10] = *((_OWORD *)v15 + 4);
        a1[11] = *((_OWORD *)v15 + 5);
        a1[12] = *((_OWORD *)v15 + 6);
        a1[13] = *((_OWORD *)v15 + 7);
        a1[14] = *((_OWORD *)v15 + 8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180318E48);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319308);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319360);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319330);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319388);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1803192E8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1803192C0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319430);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1803193E0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"KeyLabelColor");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319230);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319200);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"SuggestionTextColor");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"KeyColor");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180318118);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1803191C8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319728);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319B78);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319B60);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319B40);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_1803190E0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319B18);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319AE0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"CHSIMESuggestionTextColor");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319A50);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319A08);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180319AE0);
        v4 = &stru_180319480;
        v3 = v6;
        goto LABEL_12;
      }
      break;
  }
}
