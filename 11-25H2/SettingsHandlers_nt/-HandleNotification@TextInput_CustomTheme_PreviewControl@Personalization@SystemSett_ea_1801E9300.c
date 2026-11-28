/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x1801E9300
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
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
  const HSTRING__ *v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  SystemSettings::DataModel::CSettingBase *v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // r8d

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180397458,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397B10, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397A18, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397978, v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397950, v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397AC0, v8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397A70, v9);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor", v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuggestionTextColor", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyColor", v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180398348, v13);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180398330, v14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180398310, v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397790, v16);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803982B0, v17);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"CHSIMESuggestionTextColor", v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180398220, v19);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803981D8, v20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803978C0, v21);
    v22 = &stru_180397890;
LABEL_30:
    v29 = v3;
    goto LABEL_31;
  }
  if ( ((a2 - 7) & 0xFFFFFFF9) == 0 && a2 != 11 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180397458,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180398348, v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397978, v24);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397950, v25);
LABEL_29:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397B10, a3);
    v22 = &stru_180398220;
    goto LABEL_30;
  }
  if ( (unsigned int)(a2 - 10) <= 1 || a2 == 20 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 12:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180397A18,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397978, v26);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397950, v27);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180397AC0, v28);
      v22 = &stru_180397A70;
      goto LABEL_30;
    case 14:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = &stru_180397790;
      break;
    case 15:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1803978C0,
        a3);
      v22 = &stru_1803982E8;
      goto LABEL_30;
    case 16:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"KeyColor";
      break;
    case 17:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180398330,
        a3);
      v22 = &stru_180398310;
      goto LABEL_30;
    case 18:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 19:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor",
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803982B0, v30);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor", v31);
      v22 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 21:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = &stru_1803981D8;
      break;
    case 22:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 23:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180397BB0,
        a3);
      v22 = &stru_180397B60;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v29, (const WCHAR *)v22, a3);
}
