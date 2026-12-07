/*
 * XREFs of ?GetNamedValue@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::GetNamedValue(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // esi
  HSTRING v10; // rbx
  __int64 v11; // rdx
  const unsigned __int16 *v13; // r8
  int Boolean; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  HSTRING *v19; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310248, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_Color_ColorPrevalenceTitle",
                           &string,
                           v7);
    v9 = ResourceStringById;
    v10 = string;
    if ( ResourceStringById < 0 )
    {
      v11 = 862LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v10);
      return v9;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 863LL;
      goto LABEL_6;
    }
    goto LABEL_25;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803102F0, v6) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean < 0 )
    {
      v15 = 867LL;
      goto LABEL_11;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030B518, v13) )
  {
    LODWORD(string) = 0;
    Boolean = SystemSettings::Personalization::ColorSingleton::GetColor(v16, 8LL, (__int64)&string);
    if ( Boolean < 0 )
    {
      v15 = 872LL;
      goto LABEL_11;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                5
              * ((unsigned __int16)(BYTE3(string) | (unsigned __int16)((BYTE2(string) | (unsigned __int16)(_byteswap_ushort((unsigned __int16)string) << 8)) << 8)) >> 8)
              + (unsigned __int8)((unsigned int)(BYTE3(string) | ((BYTE2(string) | ((BYTE1(string) | ((unsigned __int8)string << 8)) << 8)) << 8)) >> 16)
              + 2 * (unsigned int)BYTE3(string) > 0x400,
                a3);
    if ( Boolean < 0 )
    {
      v15 = 876LL;
      goto LABEL_11;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803100D8, v17) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030B538, v18) )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_Personalize_Color_ColorPrevalenceInfoBarDescription",
                               &string,
                               v19);
        v9 = ResourceStringById;
        v10 = string;
        if ( ResourceStringById < 0 )
        {
          v11 = 885LL;
          goto LABEL_6;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v11 = 886LL;
          goto LABEL_6;
        }
LABEL_25:
        WindowsDeleteString(v10);
        return 0LL;
      }
      Boolean = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                  (__int64)this,
                  a2,
                  (const unsigned __int16 *)a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 890LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v15 = 880LL;
      goto LABEL_11;
    }
  }
  return 0LL;
}
