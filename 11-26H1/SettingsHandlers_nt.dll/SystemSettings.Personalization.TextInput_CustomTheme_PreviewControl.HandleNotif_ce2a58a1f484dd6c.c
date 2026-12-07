/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180318E48);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319480);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319388);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192E8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319430);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803193E0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyLabelColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"SuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319B78);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319B60);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319B40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803190E0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319AE0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"CHSIMESuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319A50);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319A08);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319230);
    v3 = &stru_180319200;
LABEL_30:
    v4 = v2;
    goto LABEL_31;
  }
  if ( ((a2 - 7) & 0xFFFFFFF9) == 0 && a2 != 11 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180318E48);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319B78);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192E8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192C0);
LABEL_29:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319480);
    v3 = &stru_180319A50;
    goto LABEL_30;
  }
  if ( (unsigned int)(a2 - 10) <= 1 || a2 == 20 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 12:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180319388);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192E8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803192C0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319430);
      v3 = &stru_1803193E0;
      goto LABEL_30;
    case 14:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = &stru_1803190E0;
      break;
    case 15:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180319230);
      v3 = &stru_180319B18;
      goto LABEL_30;
    case 16:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"KeyColor";
      break;
    case 17:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180319B60);
      v3 = &stru_180319B40;
      goto LABEL_30;
    case 18:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 19:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180319AE0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyLabelColor");
      v3 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 21:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = &stru_180319A08;
      break;
    case 22:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 23:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180319520);
      v3 = &stru_1803194D0;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)v3);
}
